#ifndef LOGIN_H
#define LOGIN_H

#include <QWidget>
#include "logon.h"

QT_BEGIN_NAMESPACE
namespace Ui {
class Login;
}
QT_END_NAMESPACE

class Login : public QWidget
{
    Q_OBJECT

public:
    Login(QWidget *parent = nullptr);
    ~Login();

    Logon *PointPage=NULL;

private slots:
    void on_loginButton_clicked();
    void on_logonButton_clicked();
    void on_cancelButton_clicked();

    void on_passwordVision_clicked();

private:
    Ui::Login *ui;
};
#endif // LOGIN_H
