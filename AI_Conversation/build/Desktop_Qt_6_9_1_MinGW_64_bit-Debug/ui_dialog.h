/********************************************************************************
** Form generated from reading UI file 'dialog.ui'
**
** Created by: Qt User Interface Compiler version 6.9.1
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_DIALOG_H
#define UI_DIALOG_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QDialog>
#include <QtWidgets/QHBoxLayout>
#include <QtWidgets/QLineEdit>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QTextEdit>
#include <QtWidgets/QVBoxLayout>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_Dialog
{
public:
    QWidget *verticalLayoutWidget;
    QVBoxLayout *vboxLayout;
    QTextEdit *outputTextEdit;
    QHBoxLayout *hboxLayout;
    QLineEdit *inputLineEdit;
    QPushButton *sendButton;

    void setupUi(QDialog *Dialog)
    {
        if (Dialog->objectName().isEmpty())
            Dialog->setObjectName("Dialog");
        verticalLayoutWidget = new QWidget(Dialog);
        verticalLayoutWidget->setObjectName("verticalLayoutWidget");
        vboxLayout = new QVBoxLayout(verticalLayoutWidget);
        vboxLayout->setObjectName("vboxLayout");
        vboxLayout->setContentsMargins(0, 0, 0, 0);
        outputTextEdit = new QTextEdit(verticalLayoutWidget);
        outputTextEdit->setObjectName("outputTextEdit");

        vboxLayout->addWidget(outputTextEdit);

        hboxLayout = new QHBoxLayout();
        hboxLayout->setObjectName("hboxLayout");
        inputLineEdit = new QLineEdit(verticalLayoutWidget);
        inputLineEdit->setObjectName("inputLineEdit");

        hboxLayout->addWidget(inputLineEdit);

        sendButton = new QPushButton(verticalLayoutWidget);
        sendButton->setObjectName("sendButton");

        hboxLayout->addWidget(sendButton);


        vboxLayout->addLayout(hboxLayout);


        retranslateUi(Dialog);

        QMetaObject::connectSlotsByName(Dialog);
    } // setupUi

    void retranslateUi(QDialog *Dialog)
    {
        sendButton->setText(QCoreApplication::translate("Dialog", "\345\217\221\351\200\201", nullptr));
        (void)Dialog;
    } // retranslateUi

};

namespace Ui {
    class Dialog: public Ui_Dialog {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_DIALOG_H
