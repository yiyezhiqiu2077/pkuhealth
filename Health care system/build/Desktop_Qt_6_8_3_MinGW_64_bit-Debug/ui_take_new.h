/********************************************************************************
** Form generated from reading UI file 'take_new.ui'
**
** Created by: Qt User Interface Compiler version 6.8.3
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_TAKE_NEW_H
#define UI_TAKE_NEW_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QHBoxLayout>
#include <QtWidgets/QLabel>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QTimeEdit>
#include <QtWidgets/QVBoxLayout>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_take_new
{
public:
    QLabel *label;
    QWidget *verticalLayoutWidget;
    QVBoxLayout *verticalLayout;
    QTimeEdit *asleep;
    QTimeEdit *getup;
    QLabel *asleep_2;
    QLabel *getup_2;
    QWidget *horizontalLayoutWidget;
    QHBoxLayout *horizontalLayout;
    QPushButton *input_yes;
    QWidget *verticalLayoutWidget_2;
    QVBoxLayout *verticalLayout_2;
    QPushButton *input_cancel;

    void setupUi(QWidget *take_new)
    {
        if (take_new->objectName().isEmpty())
            take_new->setObjectName("take_new");
        take_new->resize(533, 384);
        label = new QLabel(take_new);
        label->setObjectName("label");
        label->setGeometry(QRect(30, 30, 481, 81));
        QFont font;
        font.setFamilies({QString::fromUtf8("\345\215\216\346\226\207\350\241\214\346\245\267")});
        font.setPointSize(22);
        font.setBold(true);
        label->setFont(font);
        verticalLayoutWidget = new QWidget(take_new);
        verticalLayoutWidget->setObjectName("verticalLayoutWidget");
        verticalLayoutWidget->setGeometry(QRect(170, 120, 311, 201));
        verticalLayout = new QVBoxLayout(verticalLayoutWidget);
        verticalLayout->setObjectName("verticalLayout");
        verticalLayout->setContentsMargins(0, 0, 0, 0);
        asleep = new QTimeEdit(verticalLayoutWidget);
        asleep->setObjectName("asleep");
        asleep->setMinimumSize(QSize(0, 3));
        asleep->setMaximumSize(QSize(16777215, 16777215));
        QFont font1;
        font1.setFamilies({QString::fromUtf8("\345\215\216\346\226\207\350\241\214\346\245\267")});
        font1.setPointSize(15);
        asleep->setFont(font1);

        verticalLayout->addWidget(asleep);

        getup = new QTimeEdit(verticalLayoutWidget);
        getup->setObjectName("getup");
        getup->setFont(font1);

        verticalLayout->addWidget(getup);

        asleep_2 = new QLabel(take_new);
        asleep_2->setObjectName("asleep_2");
        asleep_2->setGeometry(QRect(30, 160, 101, 41));
        QFont font2;
        font2.setFamilies({QString::fromUtf8("\345\215\216\346\226\207\350\241\214\346\245\267")});
        font2.setPointSize(18);
        asleep_2->setFont(font2);
        getup_2 = new QLabel(take_new);
        getup_2->setObjectName("getup_2");
        getup_2->setGeometry(QRect(30, 240, 101, 41));
        getup_2->setFont(font2);
        horizontalLayoutWidget = new QWidget(take_new);
        horizontalLayoutWidget->setObjectName("horizontalLayoutWidget");
        horizontalLayoutWidget->setGeometry(QRect(80, 320, 131, 41));
        horizontalLayout = new QHBoxLayout(horizontalLayoutWidget);
        horizontalLayout->setObjectName("horizontalLayout");
        horizontalLayout->setContentsMargins(0, 0, 0, 0);
        input_yes = new QPushButton(horizontalLayoutWidget);
        input_yes->setObjectName("input_yes");
        QFont font3;
        font3.setFamilies({QString::fromUtf8("\345\215\216\346\226\207\350\241\214\346\245\267")});
        font3.setPointSize(12);
        font3.setBold(false);
        input_yes->setFont(font3);

        horizontalLayout->addWidget(input_yes);

        verticalLayoutWidget_2 = new QWidget(take_new);
        verticalLayoutWidget_2->setObjectName("verticalLayoutWidget_2");
        verticalLayoutWidget_2->setGeometry(QRect(300, 320, 131, 41));
        verticalLayout_2 = new QVBoxLayout(verticalLayoutWidget_2);
        verticalLayout_2->setObjectName("verticalLayout_2");
        verticalLayout_2->setContentsMargins(0, 0, 0, 0);
        input_cancel = new QPushButton(verticalLayoutWidget_2);
        input_cancel->setObjectName("input_cancel");
        input_cancel->setFont(font3);

        verticalLayout_2->addWidget(input_cancel);


        retranslateUi(take_new);

        QMetaObject::connectSlotsByName(take_new);
    } // setupUi

    void retranslateUi(QWidget *take_new)
    {
        take_new->setWindowTitle(QCoreApplication::translate("take_new", "Form", nullptr));
        label->setText(QCoreApplication::translate("take_new", "\350\257\267\345\234\250\346\255\244\350\256\260\345\275\225\346\202\250\347\232\204\345\205\245\347\235\241\346\227\266\351\227\264\344\270\216\350\265\267\345\272\212\346\227\266\351\227\264", nullptr));
        asleep_2->setText(QCoreApplication::translate("take_new", "\345\205\245\347\235\241\346\227\266\351\227\264\357\274\232", nullptr));
        getup_2->setText(QCoreApplication::translate("take_new", "\350\265\267\345\272\212\346\227\266\351\227\264\357\274\232", nullptr));
        input_yes->setText(QCoreApplication::translate("take_new", "\347\241\256\345\256\232", nullptr));
        input_cancel->setText(QCoreApplication::translate("take_new", "\345\217\226\346\266\210", nullptr));
    } // retranslateUi

};

namespace Ui {
    class take_new: public Ui_take_new {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_TAKE_NEW_H
