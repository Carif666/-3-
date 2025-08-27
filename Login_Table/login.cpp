#include "login.h"
#include "./ui_login.h"

#include<QPushButton>

Login::Login(QWidget *parent)
    : QWidget(parent)
    , ui(new Ui::Login)
{
    ui->setupUi(this);

    this->PointPage = new Logon;

    connect(PointPage, &Logon::returnToLogin, [this](){
        this->show();
        PointPage->hide();
    });
}

Login::~Login()
{
    delete ui;
}

void Login::on_logonButton_clicked()
{
    this->hide();
    PointPage->show();
}

void Login::on_loginButton_clicked()
{
    QString username = ui->usernameEdit->text();
    QString password = ui->userpasswordEdit->text();
    QFile file("users.txt");
    if (!file.open(QIODevice::ReadOnly | QIODevice::Text)) {
        QMessageBox::warning(this, "登录失败", "用户数据文件不存在");
        return;
    }
    QTextStream in(&file);
    bool loginSuccess = false;
    while (!in.atEnd()) {
        QString line = in.readLine();
        QStringList parts = line.split(":");
        if (parts.size() == 2 &&
            parts[0] == username &&
            parts[1] == password) {
            loginSuccess = true;
            break;
        }
    }
    file.close();
    if (loginSuccess) {
        QMessageBox::information(this, "登录成功", "欢迎回来！");
    } else {
        QMessageBox::warning(this, "登录失败", "用户名或密码错误");
    }
}

void Login::on_cancelButton_clicked()
{
    this->close();
}

void Login::on_passwordVision_clicked()
{
    if(ui->passwordVision->isChecked())
    {
        ui->userpasswordEdit->setEchoMode(QLineEdit::Normal);
    }
    else
    {
        ui->userpasswordEdit->setEchoMode(QLineEdit::Password);
    }
}
