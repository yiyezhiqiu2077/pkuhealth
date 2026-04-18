/********************************************************************************
** Form generated from reading UI file 'dietpanel.ui'
**
** Created by: Qt User Interface Compiler version 6.8.3
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_DIETPANEL_H
#define UI_DIETPANEL_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QGridLayout>
#include <QtWidgets/QGroupBox>
#include <QtWidgets/QHeaderView>
#include <QtWidgets/QLabel>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QTableWidget>
#include <QtWidgets/QVBoxLayout>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_DietPanel
{
public:
    QVBoxLayout *verticalLayout;
    QGroupBox *groupRecommend;
    QGridLayout *gridLayout;
    QPushButton *recommendButton;
    QLabel *recal;
    QLabel *label;
    QLabel *labelLunchContent;
    QLabel *labelBreakfastContent;
    QLabel *label_3;
    QLabel *labelDinnerContent;
    QLabel *label_2;
    QGroupBox *groupSnack;
    QVBoxLayout *verticalLayout_2;
    QTableWidget *tableWidgetSnacks;
    QPushButton *btnAddSnack;
    QLabel *warninglabel;
    QPushButton *refresh;

    void setupUi(QWidget *DietPanel)
    {
        if (DietPanel->objectName().isEmpty())
            DietPanel->setObjectName("DietPanel");
        DietPanel->resize(835, 599);
        verticalLayout = new QVBoxLayout(DietPanel);
        verticalLayout->setObjectName("verticalLayout");
        groupRecommend = new QGroupBox(DietPanel);
        groupRecommend->setObjectName("groupRecommend");
        groupRecommend->setMaximumSize(QSize(800, 500));
        QFont font;
        font.setFamilies({QString::fromUtf8("\345\215\216\346\226\207\350\241\214\346\245\267")});
        font.setPointSize(19);
        groupRecommend->setFont(font);
        gridLayout = new QGridLayout(groupRecommend);
        gridLayout->setObjectName("gridLayout");
        recommendButton = new QPushButton(groupRecommend);
        recommendButton->setObjectName("recommendButton");
        recommendButton->setFont(font);

        gridLayout->addWidget(recommendButton, 0, 0, 1, 1);

        recal = new QLabel(groupRecommend);
        recal->setObjectName("recal");
        recal->setFont(font);

        gridLayout->addWidget(recal, 0, 1, 1, 1);

        label = new QLabel(groupRecommend);
        label->setObjectName("label");

        gridLayout->addWidget(label, 1, 0, 1, 1);

        labelLunchContent = new QLabel(groupRecommend);
        labelLunchContent->setObjectName("labelLunchContent");

        gridLayout->addWidget(labelLunchContent, 3, 1, 1, 1);

        labelBreakfastContent = new QLabel(groupRecommend);
        labelBreakfastContent->setObjectName("labelBreakfastContent");

        gridLayout->addWidget(labelBreakfastContent, 5, 1, 1, 1);

        label_3 = new QLabel(groupRecommend);
        label_3->setObjectName("label_3");

        gridLayout->addWidget(label_3, 5, 0, 1, 1);

        labelDinnerContent = new QLabel(groupRecommend);
        labelDinnerContent->setObjectName("labelDinnerContent");

        gridLayout->addWidget(labelDinnerContent, 1, 1, 1, 1);

        label_2 = new QLabel(groupRecommend);
        label_2->setObjectName("label_2");

        gridLayout->addWidget(label_2, 3, 0, 1, 1);


        verticalLayout->addWidget(groupRecommend);

        groupSnack = new QGroupBox(DietPanel);
        groupSnack->setObjectName("groupSnack");
        groupSnack->setFont(font);
        verticalLayout_2 = new QVBoxLayout(groupSnack);
        verticalLayout_2->setObjectName("verticalLayout_2");
        tableWidgetSnacks = new QTableWidget(groupSnack);
        tableWidgetSnacks->setObjectName("tableWidgetSnacks");

        verticalLayout_2->addWidget(tableWidgetSnacks);

        btnAddSnack = new QPushButton(groupSnack);
        btnAddSnack->setObjectName("btnAddSnack");

        verticalLayout_2->addWidget(btnAddSnack);

        warninglabel = new QLabel(groupSnack);
        warninglabel->setObjectName("warninglabel");

        verticalLayout_2->addWidget(warninglabel);

        refresh = new QPushButton(groupSnack);
        refresh->setObjectName("refresh");

        verticalLayout_2->addWidget(refresh);


        verticalLayout->addWidget(groupSnack);


        retranslateUi(DietPanel);

        QMetaObject::connectSlotsByName(DietPanel);
    } // setupUi

    void retranslateUi(QWidget *DietPanel)
    {
        DietPanel->setWindowTitle(QCoreApplication::translate("DietPanel", "\351\245\256\351\243\237", nullptr));
        groupRecommend->setTitle(QCoreApplication::translate("DietPanel", "\344\273\212\346\227\245\351\245\256\351\243\237\345\273\272\350\256\256", nullptr));
        recommendButton->setText(QCoreApplication::translate("DietPanel", "\346\216\250\350\215\220", nullptr));
        recal->setText(QCoreApplication::translate("DietPanel", "\346\216\250\350\215\220\346\221\204\345\205\245\347\203\255\351\207\217\357\274\232", nullptr));
        label->setText(QCoreApplication::translate("DietPanel", "\346\227\251\351\244\220", nullptr));
        labelLunchContent->setText(QString());
        labelBreakfastContent->setText(QString());
        label_3->setText(QCoreApplication::translate("DietPanel", "\346\231\232\351\244\220", nullptr));
        labelDinnerContent->setText(QString());
        label_2->setText(QCoreApplication::translate("DietPanel", "\345\215\210\351\244\220", nullptr));
        groupSnack->setTitle(QCoreApplication::translate("DietPanel", "\351\233\266\351\243\237\350\256\260\345\275\225", nullptr));
        btnAddSnack->setText(QCoreApplication::translate("DietPanel", "\346\267\273\345\212\240\351\233\266\351\243\237", nullptr));
        warninglabel->setText(QCoreApplication::translate("DietPanel", "\347\203\255\351\207\217\350\255\246\345\221\212", nullptr));
        refresh->setText(QCoreApplication::translate("DietPanel", "\345\210\267\346\226\260", nullptr));
    } // retranslateUi

};

namespace Ui {
    class DietPanel: public Ui_DietPanel {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_DIETPANEL_H
