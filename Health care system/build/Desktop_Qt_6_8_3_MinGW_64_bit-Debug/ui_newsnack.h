/********************************************************************************
** Form generated from reading UI file 'newsnack.ui'
**
** Created by: Qt User Interface Compiler version 6.8.3
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_NEWSNACK_H
#define UI_NEWSNACK_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QDoubleSpinBox>
#include <QtWidgets/QFormLayout>
#include <QtWidgets/QLabel>
#include <QtWidgets/QLineEdit>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_NewSnack
{
public:
    QFormLayout *formLayout;
    QLabel *label;
    QLineEdit *nameEdit;
    QLabel *label_2;
    QPushButton *pushButton;
    QDoubleSpinBox *cal;

    void setupUi(QWidget *NewSnack)
    {
        if (NewSnack->objectName().isEmpty())
            NewSnack->setObjectName("NewSnack");
        NewSnack->resize(809, 552);
        formLayout = new QFormLayout(NewSnack);
        formLayout->setObjectName("formLayout");
        label = new QLabel(NewSnack);
        label->setObjectName("label");
        QFont font;
        font.setFamilies({QString::fromUtf8("\345\215\216\346\226\207\350\241\214\346\245\267")});
        font.setPointSize(20);
        label->setFont(font);

        formLayout->setWidget(0, QFormLayout::LabelRole, label);

        nameEdit = new QLineEdit(NewSnack);
        nameEdit->setObjectName("nameEdit");
        nameEdit->setFont(font);

        formLayout->setWidget(0, QFormLayout::FieldRole, nameEdit);

        label_2 = new QLabel(NewSnack);
        label_2->setObjectName("label_2");
        label_2->setFont(font);

        formLayout->setWidget(1, QFormLayout::LabelRole, label_2);

        pushButton = new QPushButton(NewSnack);
        pushButton->setObjectName("pushButton");
        pushButton->setFont(font);

        formLayout->setWidget(2, QFormLayout::FieldRole, pushButton);

        cal = new QDoubleSpinBox(NewSnack);
        cal->setObjectName("cal");
        cal->setFont(font);
        cal->setMaximum(9999.000000000000000);

        formLayout->setWidget(1, QFormLayout::FieldRole, cal);


        retranslateUi(NewSnack);

        QMetaObject::connectSlotsByName(NewSnack);
    } // setupUi

    void retranslateUi(QWidget *NewSnack)
    {
        NewSnack->setWindowTitle(QCoreApplication::translate("NewSnack", "\346\267\273\345\212\240\351\233\266\351\243\237", nullptr));
        label->setText(QCoreApplication::translate("NewSnack", "\345\220\215\347\247\260", nullptr));
        label_2->setText(QCoreApplication::translate("NewSnack", "\347\203\255\351\207\217", nullptr));
        pushButton->setText(QCoreApplication::translate("NewSnack", "\346\267\273\345\212\240", nullptr));
    } // retranslateUi

};

namespace Ui {
    class NewSnack: public Ui_NewSnack {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_NEWSNACK_H
