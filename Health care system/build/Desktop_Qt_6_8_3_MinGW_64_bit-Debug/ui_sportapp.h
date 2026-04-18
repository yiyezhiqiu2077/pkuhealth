/********************************************************************************
** Form generated from reading UI file 'sportapp.ui'
**
** Created by: Qt User Interface Compiler version 6.8.3
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_SPORTAPP_H
#define UI_SPORTAPP_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_sport
{
public:

    void setupUi(QWidget *sport)
    {
        if (sport->objectName().isEmpty())
            sport->setObjectName("sport");
        sport->resize(801, 517);

        retranslateUi(sport);

        QMetaObject::connectSlotsByName(sport);
    } // setupUi

    void retranslateUi(QWidget *sport)
    {
        sport->setWindowTitle(QCoreApplication::translate("sport", "Form", nullptr));
    } // retranslateUi

};

namespace Ui {
    class sport: public Ui_sport {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_SPORTAPP_H
