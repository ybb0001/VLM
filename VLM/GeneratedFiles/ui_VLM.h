/********************************************************************************
** Form generated from reading UI file 'VLM.ui'
**
** Created by: Qt User Interface Compiler version 5.8.0
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_VLM_H
#define UI_VLM_H

#include <QtCore/QVariant>
#include <QtWidgets/QAction>
#include <QtWidgets/QApplication>
#include <QtWidgets/QButtonGroup>
#include <QtWidgets/QHeaderView>
#include <QtWidgets/QLabel>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QTextBrowser>
#include <QtWidgets/QTextEdit>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_VLM
{
public:
    QPushButton *pushButton_open_BMP;
    QPushButton *pushButton_Binary;
    QLabel *label;
    QTextBrowser *path;
    QLabel *label_2;
    QLabel *label_3;
    QPushButton *pushButton_hash;
    QTextEdit *input;
    QTextEdit *log;

    void setupUi(QWidget *VLM)
    {
        if (VLM->objectName().isEmpty())
            VLM->setObjectName(QStringLiteral("VLM"));
        VLM->resize(480, 200);
        VLM->setMinimumSize(QSize(480, 200));
        VLM->setMaximumSize(QSize(480, 200));
        pushButton_open_BMP = new QPushButton(VLM);
        pushButton_open_BMP->setObjectName(QStringLiteral("pushButton_open_BMP"));
        pushButton_open_BMP->setGeometry(QRect(390, 10, 81, 30));
        pushButton_open_BMP->setCheckable(false);
        pushButton_Binary = new QPushButton(VLM);
        pushButton_Binary->setObjectName(QStringLiteral("pushButton_Binary"));
        pushButton_Binary->setGeometry(QRect(390, 50, 81, 30));
        pushButton_Binary->setCheckable(false);
        label = new QLabel(VLM);
        label->setObjectName(QStringLiteral("label"));
        label->setGeometry(QRect(10, 0, 54, 12));
        path = new QTextBrowser(VLM);
        path->setObjectName(QStringLiteral("path"));
        path->setGeometry(QRect(10, 60, 370, 45));
        label_2 = new QLabel(VLM);
        label_2->setObjectName(QStringLiteral("label_2"));
        label_2->setGeometry(QRect(10, 45, 54, 12));
        label_3 = new QLabel(VLM);
        label_3->setObjectName(QStringLiteral("label_3"));
        label_3->setGeometry(QRect(10, 105, 181, 16));
        pushButton_hash = new QPushButton(VLM);
        pushButton_hash->setObjectName(QStringLiteral("pushButton_hash"));
        pushButton_hash->setGeometry(QRect(390, 100, 81, 30));
        pushButton_hash->setCheckable(false);
        input = new QTextEdit(VLM);
        input->setObjectName(QStringLiteral("input"));
        input->setGeometry(QRect(10, 15, 371, 31));
        log = new QTextEdit(VLM);
        log->setObjectName(QStringLiteral("log"));
        log->setGeometry(QRect(10, 120, 371, 71));
        pushButton_open_BMP->raise();
        pushButton_Binary->raise();
        label->raise();
        path->raise();
        label_3->raise();
        pushButton_hash->raise();
        input->raise();
        label_2->raise();
        log->raise();

        retranslateUi(VLM);

        QMetaObject::connectSlotsByName(VLM);
    } // setupUi

    void retranslateUi(QWidget *VLM)
    {
        VLM->setWindowTitle(QApplication::translate("VLM", "VLM", Q_NULLPTR));
        pushButton_open_BMP->setText(QApplication::translate("VLM", "Open File", Q_NULLPTR));
        pushButton_Binary->setText(QApplication::translate("VLM", "Binaryzation", Q_NULLPTR));
        label->setText(QApplication::translate("VLM", "Input", Q_NULLPTR));
        label_2->setText(QApplication::translate("VLM", "Path", Q_NULLPTR));
        label_3->setText(QApplication::translate("VLM", "Identification/Log", Q_NULLPTR));
        pushButton_hash->setText(QApplication::translate("VLM", "Get No.", Q_NULLPTR));
    } // retranslateUi

};

namespace Ui {
    class VLM: public Ui_VLM {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_VLM_H
