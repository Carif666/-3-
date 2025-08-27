/********************************************************************************
** Form generated from reading UI file 'login.ui'
**
** Created by: Qt User Interface Compiler version 6.9.1
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_LOGIN_H
#define UI_LOGIN_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QLabel>
#include <QtWidgets/QLineEdit>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QRadioButton>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_Login
{
public:
    QLineEdit *usernameEdit;
    QLineEdit *userpasswordEdit;
    QRadioButton *passwordVision;
    QPushButton *loginButton;
    QPushButton *cancelButton;
    QPushButton *logonButton;
    QLabel *label;
    QLabel *label_2;
    QLabel *label_3;
    QLabel *label_4;

    void setupUi(QWidget *Login)
    {
        if (Login->objectName().isEmpty())
            Login->setObjectName("Login");
        Login->resize(800, 600);
        Login->setStyleSheet(QString::fromUtf8("background-color: rgb(68, 68, 68);"));
        usernameEdit = new QLineEdit(Login);
        usernameEdit->setObjectName("usernameEdit");
        usernameEdit->setGeometry(QRect(280, 180, 221, 41));
        usernameEdit->setStyleSheet(QString::fromUtf8("border-color: rgb(255, 255, 255);"));
        userpasswordEdit = new QLineEdit(Login);
        userpasswordEdit->setObjectName("userpasswordEdit");
        userpasswordEdit->setGeometry(QRect(280, 270, 221, 41));
        userpasswordEdit->setEchoMode(QLineEdit::EchoMode::Password);
        passwordVision = new QRadioButton(Login);
        passwordVision->setObjectName("passwordVision");
        passwordVision->setGeometry(QRect(510, 280, 101, 31));
        passwordVision->setCheckable(true);
        passwordVision->setChecked(false);
        loginButton = new QPushButton(Login);
        loginButton->setObjectName("loginButton");
        loginButton->setGeometry(QRect(239, 342, 311, 61));
        QFont font;
        font.setFamilies({QString::fromUtf8("\345\276\256\350\275\257\351\233\205\351\273\221")});
        font.setPointSize(14);
        font.setBold(false);
        loginButton->setFont(font);
        loginButton->setStyleSheet(QString::fromUtf8("background-color: qlineargradient(spread:pad, x1:0.157303, y1:0.727, x2:1, y2:0, stop:0 rgba(72, 0, 255, 255), stop:1 rgba(255, 255, 255, 255));"));
        cancelButton = new QPushButton(Login);
        cancelButton->setObjectName("cancelButton");
        cancelButton->setGeometry(QRect(239, 422, 141, 61));
        logonButton = new QPushButton(Login);
        logonButton->setObjectName("logonButton");
        logonButton->setGeometry(QRect(409, 422, 141, 61));
        label = new QLabel(Login);
        label->setObjectName("label");
        label->setGeometry(QRect(340, 60, 91, 41));
        QFont font1;
        font1.setFamilies({QString::fromUtf8("\345\276\256\350\275\257\351\233\205\351\273\221")});
        font1.setPointSize(16);
        font1.setBold(true);
        label->setFont(font1);
        label_2 = new QLabel(Login);
        label_2->setObjectName("label_2");
        label_2->setGeometry(QRect(330, 120, 151, 21));
        QFont font2;
        font2.setFamilies({QString::fromUtf8("\345\276\256\350\275\257\351\233\205\351\273\221")});
        label_2->setFont(font2);
        label_3 = new QLabel(Login);
        label_3->setObjectName("label_3");
        label_3->setGeometry(QRect(240, 140, 61, 31));
        QFont font3;
        font3.setFamilies({QString::fromUtf8("\345\276\256\350\275\257\351\233\205\351\273\221")});
        font3.setPointSize(11);
        font3.setBold(true);
        label_3->setFont(font3);
        label_4 = new QLabel(Login);
        label_4->setObjectName("label_4");
        label_4->setGeometry(QRect(240, 240, 53, 15));
        label_4->setFont(font3);

        retranslateUi(Login);

        QMetaObject::connectSlotsByName(Login);
    } // setupUi

    void retranslateUi(QWidget *Login)
    {
        Login->setWindowTitle(QCoreApplication::translate("Login", "Login", nullptr));
        usernameEdit->setText(QString());
        usernameEdit->setPlaceholderText(QCoreApplication::translate("Login", "\350\257\267\345\234\250\346\255\244\345\244\204\350\276\223\345\205\245\347\224\250\346\210\267\345\220\215", nullptr));
        userpasswordEdit->setPlaceholderText(QCoreApplication::translate("Login", "\350\257\267\345\234\250\346\255\244\345\244\204\350\276\223\345\205\245\345\257\206\347\240\201", nullptr));
        passwordVision->setText(QCoreApplication::translate("Login", "\346\230\276\347\244\272\345\257\206\347\240\201", nullptr));
        loginButton->setText(QCoreApplication::translate("Login", "\347\231\273\345\275\225", nullptr));
        cancelButton->setText(QCoreApplication::translate("Login", "\345\217\226\346\266\210", nullptr));
        logonButton->setText(QCoreApplication::translate("Login", "\346\263\250\345\206\214", nullptr));
#if QT_CONFIG(tooltip)
        label->setToolTip(QCoreApplication::translate("Login", "<html><head/><body><p align=\"center\"><br/>\347\224\250\346\210\267\347\231\273\345\275\225</p></body></html>", nullptr));
#endif // QT_CONFIG(tooltip)
        label->setText(QCoreApplication::translate("Login", "\347\224\250\346\210\267\347\231\273\345\275\225", nullptr));
        label_2->setText(QCoreApplication::translate("Login", "\350\257\267\350\276\223\345\205\245\346\202\250\347\232\204\347\231\273\345\275\225\344\277\241\346\201\257", nullptr));
        label_3->setText(QCoreApplication::translate("Login", "\347\224\250\346\210\267\345\220\215\357\274\232", nullptr));
        label_4->setText(QCoreApplication::translate("Login", "\345\257\206\347\240\201\357\274\232", nullptr));
    } // retranslateUi

};

namespace Ui {
    class Login: public Ui_Login {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_LOGIN_H
