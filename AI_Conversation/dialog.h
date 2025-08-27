#ifndef DIALOG_H
#define DIALOG_H

#include <QDialog>
#include <QNetworkAccessManager>
#include <QNetworkReply>

QT_BEGIN_NAMESPACE
namespace Ui { class Dialog; }
QT_END_NAMESPACE

class Dialog : public QDialog
{
    Q_OBJECT

public:
    explicit Dialog(QWidget *parent = nullptr);
    ~Dialog();

private slots:
    void onSendButtonClicked();
    void onApiResponseReceived(QNetworkReply *reply);

private:
    Ui::Dialog *ui;
    QNetworkAccessManager *networkManager;
    void sendApiRequest(const QString &message);
    QString apiKey = "sk-c5d5c676c33b47fea942fd83c3279813";
};

#endif // DIALOG_H
