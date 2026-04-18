/********************************************************************************
** Form generated from reading UI file 'infopanel.ui'
**
** Created by: Qt User Interface Compiler version 6.8.3
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_INFOPANEL_H
#define UI_INFOPANEL_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QDoubleSpinBox>
#include <QtWidgets/QFormLayout>
#include <QtWidgets/QHBoxLayout>
#include <QtWidgets/QLabel>
#include <QtWidgets/QLineEdit>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QRadioButton>
#include <QtWidgets/QSpinBox>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_InfoPanel
{
public:
    QWidget *formLayoutWidget;
    QFormLayout *formLayout;
    QLabel *label;
    QLineEdit *nameEdit;
    QLabel *label_2;
    QWidget *widget;
    QHBoxLayout *horizontalLayout;
    QRadioButton *maleRadio;
    QRadioButton *femaleRadio;
    QLabel *label_3;
    QSpinBox *ageSpinBox;
    QLabel *label_4;
    QDoubleSpinBox *heightSpinBox;
    QLabel *label_5;
    QDoubleSpinBox *weightSpinBox;
    QPushButton *saveButton;

    void setupUi(QWidget *InfoPanel)
    {
        if (InfoPanel->objectName().isEmpty())
            InfoPanel->setObjectName("InfoPanel");
        InfoPanel->resize(800, 600);
        QFont font;
        font.setPointSize(20);
        InfoPanel->setFont(font);
        formLayoutWidget = new QWidget(InfoPanel);
        formLayoutWidget->setObjectName("formLayoutWidget");
        formLayoutWidget->setGeometry(QRect(0, 0, 801, 601));
        formLayout = new QFormLayout(formLayoutWidget);
        formLayout->setObjectName("formLayout");
        formLayout->setContentsMargins(15, 10, 15, 10);
        label = new QLabel(formLayoutWidget);
        label->setObjectName("label");
        QFont font1;
        font1.setFamilies({QString::fromUtf8("\345\215\216\346\226\207\350\241\214\346\245\267")});
        font1.setPointSize(20);
        label->setFont(font1);

        formLayout->setWidget(0, QFormLayout::LabelRole, label);

        nameEdit = new QLineEdit(formLayoutWidget);
        nameEdit->setObjectName("nameEdit");
        nameEdit->setFont(font1);

        formLayout->setWidget(0, QFormLayout::FieldRole, nameEdit);

        label_2 = new QLabel(formLayoutWidget);
        label_2->setObjectName("label_2");
        label_2->setFont(font1);

        formLayout->setWidget(1, QFormLayout::LabelRole, label_2);

        widget = new QWidget(formLayoutWidget);
        widget->setObjectName("widget");
        widget->setMaximumSize(QSize(16777215, 50));
        horizontalLayout = new QHBoxLayout(widget);
        horizontalLayout->setObjectName("horizontalLayout");
        maleRadio = new QRadioButton(widget);
        maleRadio->setObjectName("maleRadio");
        maleRadio->setMaximumSize(QSize(16777215, 50));
        maleRadio->setFont(font1);
        maleRadio->setChecked(true);

        horizontalLayout->addWidget(maleRadio);

        femaleRadio = new QRadioButton(widget);
        femaleRadio->setObjectName("femaleRadio");
        femaleRadio->setFont(font1);

        horizontalLayout->addWidget(femaleRadio);


        formLayout->setWidget(1, QFormLayout::FieldRole, widget);

        label_3 = new QLabel(formLayoutWidget);
        label_3->setObjectName("label_3");
        label_3->setFont(font1);

        formLayout->setWidget(2, QFormLayout::LabelRole, label_3);

        ageSpinBox = new QSpinBox(formLayoutWidget);
        ageSpinBox->setObjectName("ageSpinBox");
        ageSpinBox->setFont(font1);
        ageSpinBox->setMaximum(150);

        formLayout->setWidget(2, QFormLayout::FieldRole, ageSpinBox);

        label_4 = new QLabel(formLayoutWidget);
        label_4->setObjectName("label_4");
        label_4->setFont(font1);

        formLayout->setWidget(3, QFormLayout::LabelRole, label_4);

        heightSpinBox = new QDoubleSpinBox(formLayoutWidget);
        heightSpinBox->setObjectName("heightSpinBox");
        heightSpinBox->setFont(font1);
        heightSpinBox->setDecimals(1);
        heightSpinBox->setMinimum(50.000000000000000);
        heightSpinBox->setMaximum(250.000000000000000);
        heightSpinBox->setSingleStep(0.500000000000000);

        formLayout->setWidget(3, QFormLayout::FieldRole, heightSpinBox);

        label_5 = new QLabel(formLayoutWidget);
        label_5->setObjectName("label_5");
        label_5->setFont(font1);

        formLayout->setWidget(4, QFormLayout::LabelRole, label_5);

        weightSpinBox = new QDoubleSpinBox(formLayoutWidget);
        weightSpinBox->setObjectName("weightSpinBox");
        weightSpinBox->setFont(font1);
        weightSpinBox->setDecimals(1);
        weightSpinBox->setMinimum(20.000000000000000);
        weightSpinBox->setMaximum(300.000000000000000);
        weightSpinBox->setSingleStep(0.100000000000000);

        formLayout->setWidget(4, QFormLayout::FieldRole, weightSpinBox);

        saveButton = new QPushButton(formLayoutWidget);
        saveButton->setObjectName("saveButton");
        saveButton->setFont(font1);

        formLayout->setWidget(5, QFormLayout::FieldRole, saveButton);


        retranslateUi(InfoPanel);

        QMetaObject::connectSlotsByName(InfoPanel);
    } // setupUi

    void retranslateUi(QWidget *InfoPanel)
    {
        InfoPanel->setWindowTitle(QCoreApplication::translate("InfoPanel", "Form", nullptr));
        label->setText(QCoreApplication::translate("InfoPanel", "\345\247\223\345\220\215", nullptr));
        label_2->setText(QCoreApplication::translate("InfoPanel", "\346\200\247\345\210\253", nullptr));
        maleRadio->setText(QCoreApplication::translate("InfoPanel", "\347\224\267", nullptr));
        femaleRadio->setText(QCoreApplication::translate("InfoPanel", "\345\245\263", nullptr));
        label_3->setText(QCoreApplication::translate("InfoPanel", "\345\271\264\351\276\204", nullptr));
        label_4->setText(QCoreApplication::translate("InfoPanel", "\350\272\253\351\253\230/cm", nullptr));
        label_5->setText(QCoreApplication::translate("InfoPanel", "\344\275\223\351\207\215/kg", nullptr));
        saveButton->setText(QCoreApplication::translate("InfoPanel", "\344\277\235\345\255\230", nullptr));
    } // retranslateUi

};

namespace Ui {
    class InfoPanel: public Ui_InfoPanel {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_INFOPANEL_H
