#include "dialog.h"
#include "ui_dialog.h"
#include <QJsonDocument>
#include <QJsonObject>
#include <QMessageBox>
#include <QJsonArray>

Dialog::Dialog(QWidget *parent)
    : QDialog(parent)
    , ui(new Ui::Dialog)
    , networkManager(new QNetworkAccessManager(this))
{
    ui->setupUi(this);
    connect(ui->sendButton, &QPushButton::clicked, this, &Dialog::onSendButtonClicked);
    connect(networkManager, &QNetworkAccessManager::finished, this, &Dialog::onApiResponseReceived);
}

Dialog::~Dialog()
{
    delete ui;
}

void Dialog::onSendButtonClicked()
{
    QString input = ui->inputLineEdit->text().trimmed();
    if (!input.isEmpty()) {
        sendApiRequest(input);
        ui->inputLineEdit->clear();
    }
}

void Dialog::sendApiRequest(const QString &message)
{
    QJsonObject requestBody;
    requestBody["model"] = "deepseek-chat";
    requestBody["messages"] = QJsonArray{
        QJsonObject{{"role", "user"}, {"content", message}}
    };

    QNetworkRequest request;
    request.setUrl(QUrl("https://api.deepseek.com/v1/chat/completions"));
    request.setHeader(QNetworkRequest::ContentTypeHeader, "application/json");
    request.setRawHeader("Authorization", QString("Bearer %1").arg(apiKey).toUtf8());

    networkManager->post(request, QJsonDocument(requestBody).toJson());
}

void Dialog::onApiResponseReceived(QNetworkReply *reply)
{
    if (reply->error() == QNetworkReply::NoError) {
        QJsonDocument response = QJsonDocument::fromJson(reply->readAll());
        QString replyText = response["choices"].toArray().first().toObject()["message"].toObject()["content"].toString();
        ui->outputTextEdit->append("AI: " + replyText);
    } else {
        QMessageBox::critical(this, "错误", "API请求失败: " + reply->errorString());
    }
    reply->deleteLater();
}
