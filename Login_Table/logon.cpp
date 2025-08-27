#include "logon.h"
#include "ui_logon.h"

Logon::Logon(QWidget *parent)
    : QMainWindow(parent)
    , ui(new Ui::Logon)
{
    ui->setupUi(this);
    setWindowTitle("Logon");
}

Logon::~Logon()
{
    delete ui;
}

bool Logon::checkUsernameExists(const QString &username) {
    QFile file(USER_FILE);
    if (!file.open(QIODevice::ReadOnly | QIODevice::Text)) {
        return false;
    }

    QTextStream in(&file);
    while (!in.atEnd()) {
        QString line = in.readLine();
        QStringList parts = line.split(":");
        if (parts.size() >= 1 && parts[0] == username) {
            file.close();
            return true;
        }
    }
    file.close();
    return false;
}

bool Logon::registerUser(const QString &username, const QString &password) {
    QFile file(USER_FILE);
    if (!file.open(QIODevice::Append | QIODevice::Text)) {
        QMessageBox::critical(this, "错误", "无法保存用户数据");
        return false;
    }
    QTextStream out(&file);
    out << username << ":" << password << "\n";
    file.close();
    return true;
}

void Logon::on_registerButton_clicked()
{
    QString username = ui->usernameLineEdit->text().trimmed();
    QString password = ui->passwordLineEdit->text();
    QString confirmPwd = ui->confirmLineEdit->text();
    if (username.isEmpty() || password.isEmpty()) {
        QMessageBox::warning(this, "输入错误", "用户名和密码不能为空");
        return;
    }

    if (password != confirmPwd) {
        QMessageBox::warning(this, "密码错误", "两次输入的密码不一致");
        return;
    }

    if (checkUsernameExists(username)) {
        QMessageBox::warning(this, "注册失败", "用户名已存在");
        return;
    }

    if (registerUser(username, password)) {
        QMessageBox::information(this, "注册成功", "账号创建成功！");
        emit returnToLogin();
        this->hide();
    }
}

void Logon::on_Logon_cancelButton_clicked()
{
    emit returnToLogin();
    this->hide();
}
