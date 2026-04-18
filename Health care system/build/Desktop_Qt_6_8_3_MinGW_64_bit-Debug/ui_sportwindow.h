/********************************************************************************
** Form generated from reading UI file 'sportwindow.ui'
**
** Created by: Qt User Interface Compiler version 6.8.3
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_SPORTWINDOW_H
#define UI_SPORTWINDOW_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_sport
{
public:
    QPushButton *pushButton;
    QPushButton *pushButton_2;

    void setupUi(QWidget *sport)
    {
        if (sport->objectName().isEmpty())
            sport->setObjectName("sport");
        sport->resize(803, 540);
        pushButton = new QPushButton(sport);
        pushButton->setObjectName("pushButton");
        pushButton->setGeometry(QRect(119, 147, 191, 161));
        pushButton_2 = new QPushButton(sport);
        pushButton_2->setObjectName("pushButton_2");
        pushButton_2->setGeometry(QRect(470, 150, 191, 161));

        retranslateUi(sport);

        QMetaObject::connectSlotsByName(sport);
    } // setupUi

    void retranslateUi(QWidget *sport)
    {
        sport->setWindowTitle(QCoreApplication::translate("sport", "Form", nullptr));
        pushButton->setText(QCoreApplication::translate("sport", "PushButton", nullptr));
        pushButton_2->setText(QCoreApplication::translate("sport", "PushButton", nullptr));
    } // retranslateUi

};

namespace Ui {
    class sport: public Ui_sport {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_SPORTWINDOW_H
