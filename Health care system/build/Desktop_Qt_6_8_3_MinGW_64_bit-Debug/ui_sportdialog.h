/********************************************************************************
** Form generated from reading UI file 'sportdialog.ui'
**
** Created by: Qt User Interface Compiler version 6.8.3
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_SPORTDIALOG_H
#define UI_SPORTDIALOG_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_sportdialog
{
public:

    void setupUi(QWidget *sportdialog)
    {
        if (sportdialog->objectName().isEmpty())
            sportdialog->setObjectName("sportdialog");
        sportdialog->resize(400, 300);

        retranslateUi(sportdialog);

        QMetaObject::connectSlotsByName(sportdialog);
    } // setupUi

    void retranslateUi(QWidget *sportdialog)
    {
        sportdialog->setWindowTitle(QCoreApplication::translate("sportdialog", "Form", nullptr));
    } // retranslateUi

};

namespace Ui {
    class sportdialog: public Ui_sportdialog {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_SPORTDIALOG_H
