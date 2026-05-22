/********************************************************************************
** Form generated from reading UI file 'chatdialog.ui'
**
** Created by: Qt User Interface Compiler version 6.11.1
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_CHATDIALOG_H
#define UI_CHATDIALOG_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QDialog>
#include <QtWidgets/QPlainTextEdit>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QTextEdit>

QT_BEGIN_NAMESPACE

class Ui_ChatDialog
{
public:
    QPlainTextEdit *edtMsg;
    QTextEdit *edtRecord;
    QPushButton *btnSend;

    void setupUi(QDialog *ChatDialog)
    {
        if (ChatDialog->objectName().isEmpty())
            ChatDialog->setObjectName("ChatDialog");
        ChatDialog->resize(828, 684);
        edtMsg = new QPlainTextEdit(ChatDialog);
        edtMsg->setObjectName("edtMsg");
        edtMsg->setGeometry(QRect(20, 576, 661, 91));
        edtRecord = new QTextEdit(ChatDialog);
        edtRecord->setObjectName("edtRecord");
        edtRecord->setGeometry(QRect(20, 10, 791, 541));
        edtRecord->setReadOnly(true);
        btnSend = new QPushButton(ChatDialog);
        btnSend->setObjectName("btnSend");
        btnSend->setGeometry(QRect(690, 575, 121, 91));

        retranslateUi(ChatDialog);

        QMetaObject::connectSlotsByName(ChatDialog);
    } // setupUi

    void retranslateUi(QDialog *ChatDialog)
    {
        ChatDialog->setWindowTitle(QCoreApplication::translate("ChatDialog", "\350\201\212\345\244\251\345\256\244-By:\346\214\250\350\270\242\351\255\224\345\220\233", nullptr));
        btnSend->setText(QCoreApplication::translate("ChatDialog", "\345\217\221 \351\200\201", nullptr));
    } // retranslateUi

};

namespace Ui {
    class ChatDialog: public Ui_ChatDialog {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_CHATDIALOG_H
