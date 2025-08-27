/********************************************************************************
** Form generated from reading UI file 'logon.ui'
**
** Created by: Qt User Interface Compiler version 6.9.1
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_LOGON_H
#define UI_LOGON_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QLabel>
#include <QtWidgets/QLineEdit>
#include <QtWidgets/QMainWindow>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QStatusBar>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_Logon
{
public:
    QWidget *centralwidget;
    QLabel *label;
    QLabel *label_2;
    QLabel *label_3;
    QLabel *label_4;
    QPushButton *registerButton;
    QPushButton *Logon_cancelButton;
    QLineEdit *usernameLineEdit;
    QLineEdit *passwordLineEdit;
    QLineEdit *confirmLineEdit;
    QLabel *label_5;
    QStatusBar *statusbar;

    void setupUi(QMainWindow *Logon)
    {
        if (Logon->objectName().isEmpty())
            Logon->setObjectName("Logon");
        Logon->resize(800, 600);
        Logon->setStyleSheet(QString::fromUtf8("background-color: rgb(68, 68, 68);"));
        centralwidget = new QWidget(Logon);
        centralwidget->setObjectName("centralwidget");
        label = new QLabel(centralwidget);
        label->setObjectName("label");
        label->setGeometry(QRect(330, 50, 91, 31));
        QFont font;
        font.setFamilies({QString::fromUtf8("\345\276\256\350\275\257\351\233\205\351\273\221")});
        font.setPointSize(16);
        font.setBold(true);
        label->setFont(font);
        label_2 = new QLabel(centralwidget);
        label_2->setObjectName("label_2");
        label_2->setGeometry(QRect(260, 120, 61, 21));
        QFont font1;
        font1.setFamilies({QString::fromUtf8("\345\276\256\350\275\257\351\233\205\351\273\221")});
        font1.setPointSize(11);
        font1.setBold(true);
        label_2->setFont(font1);
        label_3 = new QLabel(centralwidget);
        label_3->setObjectName("label_3");
        label_3->setGeometry(QRect(260, 180, 53, 15));
        label_3->setFont(font1);
        label_4 = new QLabel(centralwidget);
        label_4->setObjectName("label_4");
        label_4->setGeometry(QRect(260, 230, 71, 21));
        label_4->setFont(font1);
        registerButton = new QPushButton(centralwidget);
        registerButton->setObjectName("registerButton");
        registerButton->setGeometry(QRect(270, 310, 211, 51));
        registerButton->setStyleSheet(QString::fromUtf8("background-color: qlineargradient(spread:pad, x1:0.157303, y1:0.727, x2:1, y2:0, stop:0 rgba(72, 0, 255, 255), stop:1 rgba(255, 255, 255, 255));"));
        Logon_cancelButton = new QPushButton(centralwidget);
        Logon_cancelButton->setObjectName("Logon_cancelButton");
        Logon_cancelButton->setGeometry(QRect(270, 380, 211, 51));
        usernameLineEdit = new QLineEdit(centralwidget);
        usernameLineEdit->setObjectName("usernameLineEdit");
        usernameLineEdit->setGeometry(QRect(302, 142, 181, 31));
        passwordLineEdit = new QLineEdit(centralwidget);
        passwordLineEdit->setObjectName("passwordLineEdit");
        passwordLineEdit->setGeometry(QRect(302, 192, 181, 31));
        confirmLineEdit = new QLineEdit(centralwidget);
        confirmLineEdit->setObjectName("confirmLineEdit");
        confirmLineEdit->setGeometry(QRect(302, 250, 181, 31));
        label_5 = new QLabel(centralwidget);
        label_5->setObjectName("label_5");
        label_5->setGeometry(QRect(330, 90, 121, 16));
        QFont font2;
        font2.setFamilies({QString::fromUtf8("\345\276\256\350\275\257\351\233\205\351\273\221")});
        label_5->setFont(font2);
        Logon->setCentralWidget(centralwidget);
        statusbar = new QStatusBar(Logon);
        statusbar->setObjectName("statusbar");
        Logon->setStatusBar(statusbar);

        retranslateUi(Logon);

        QMetaObject::connectSlotsByName(Logon);
    } // setupUi

    void retranslateUi(QMainWindow *Logon)
    {
        Logon->setWindowTitle(QCoreApplication::translate("Logon", "MainWindow", nullptr));
        label->setText(QCoreApplication::translate("Logon", "\347\224\250\346\210\267\346\263\250\345\206\214", nullptr));
        label_2->setText(QCoreApplication::translate("Logon", "\347\224\250\346\210\267\345\220\215\357\274\232", nullptr));
        label_3->setText(QCoreApplication::translate("Logon", "\345\257\206\347\240\201\357\274\232", nullptr));
        label_4->setText(QCoreApplication::translate("Logon", "\347\241\256\350\256\244\345\257\206\347\240\201\357\274\232", nullptr));
        registerButton->setText(QCoreApplication::translate("Logon", "\347\241\256\350\256\244\346\263\250\345\206\214", nullptr));
        Logon_cancelButton->setText(QCoreApplication::translate("Logon", "\345\217\226\346\266\210", nullptr));
        usernameLineEdit->setPlaceholderText(QCoreApplication::translate("Logon", "\350\257\267\345\234\250\346\255\244\345\244\204\350\276\223\345\205\245\346\202\250\350\246\201\346\263\250\345\206\214\347\232\204\347\224\250\346\210\267\345\220\215", nullptr));
        passwordLineEdit->setPlaceholderText(QCoreApplication::translate("Logon", "\350\257\267\345\234\250\346\255\244\345\244\204\350\276\223\345\205\245\346\202\250\347\232\204\345\257\206\347\240\201", nullptr));
        confirmLineEdit->setPlaceholderText(QCoreApplication::translate("Logon", "\350\257\267\345\206\215\346\254\241\350\276\223\345\205\245\346\202\250\347\232\204\345\257\206\347\240\201", nullptr));
        label_5->setText(QCoreApplication::translate("Logon", "\346\263\250\345\206\214\346\202\250\347\232\204\346\226\260\350\264\246\346\210\267", nullptr));
    } // retranslateUi

};

namespace Ui {
    class Logon: public Ui_Logon {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_LOGON_H
