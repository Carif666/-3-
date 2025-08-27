#ifndef LOGON_H
#define LOGON_H

#include <QMainWindow>
#include <QFile>
#include <QTextStream>
#include <QCryptographicHash>
#include<QMessageBox>

namespace Ui {
class Logon;
}

class Logon : public QMainWindow
{
    Q_OBJECT

public:
    explicit Logon(QWidget *parent = nullptr);
    ~Logon();

private slots:
    void on_Logon_cancelButton_clicked();
    void on_registerButton_clicked();

signals:
    void returnToLogin();

private:
    Ui::Logon *ui;
    const QString USER_FILE = "users.txt";
    bool checkUsernameExists(const QString &username);
    bool registerUser(const QString &username, const QString &password);
};

#endif // LOGON_H
