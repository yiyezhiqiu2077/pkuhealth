/********************************************************************************
** Form generated from reading UI file 'mood.ui'
**
** Created by: Qt User Interface Compiler version 6.8.3
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_MOOD_H
#define UI_MOOD_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QCalendarWidget>
#include <QtWidgets/QGridLayout>
#include <QtWidgets/QLabel>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_mood
{
public:
    QLabel *label_3;
    QCalendarWidget *calendarWidget;
    QWidget *gridLayoutWidget;
    QGridLayout *gridLayout;
    QLabel *label_4;
    QLabel *label_13;
    QLabel *label_10;
    QLabel *label_12;
    QLabel *label_14;
    QLabel *label_9;
    QLabel *label_7;
    QLabel *label_6;
    QLabel *label_2;
    QLabel *label_5;
    QLabel *label;
    QLabel *label_11;
    QLabel *label_8;
    QLabel *label_15;
    QLabel *label_16;
    QLabel *label_17;
    QLabel *label_18;
    QLabel *label_19;
    QLabel *label_20;
    QLabel *label_21;
    QLabel *label_22;

    void setupUi(QWidget *mood)
    {
        if (mood->objectName().isEmpty())
            mood->setObjectName("mood");
        mood->resize(671, 447);
        label_3 = new QLabel(mood);
        label_3->setObjectName("label_3");
        label_3->setGeometry(QRect(260, 10, 131, 51));
        QFont font;
        font.setFamilies({QString::fromUtf8("\345\215\216\346\226\207\350\241\214\346\245\267")});
        font.setPointSize(20);
        font.setBold(true);
        label_3->setFont(font);
        calendarWidget = new QCalendarWidget(mood);
        calendarWidget->setObjectName("calendarWidget");
        calendarWidget->setGeometry(QRect(10, 60, 651, 381));
        QFont font1;
        font1.setPointSize(15);
        calendarWidget->setFont(font1);
        gridLayoutWidget = new QWidget(mood);
        gridLayoutWidget->setObjectName("gridLayoutWidget");
        gridLayoutWidget->setGeometry(QRect(90, 140, 571, 151));
        gridLayoutWidget->setFont(font1);
        gridLayout = new QGridLayout(gridLayoutWidget);
        gridLayout->setObjectName("gridLayout");
        gridLayout->setContentsMargins(0, 0, 0, 0);
        label_4 = new QLabel(gridLayoutWidget);
        label_4->setObjectName("label_4");
        label_4->setFont(font1);

        gridLayout->addWidget(label_4, 0, 2, 1, 1);

        label_13 = new QLabel(gridLayoutWidget);
        label_13->setObjectName("label_13");
        label_13->setFont(font1);

        gridLayout->addWidget(label_13, 1, 4, 1, 1);

        label_10 = new QLabel(gridLayoutWidget);
        label_10->setObjectName("label_10");
        label_10->setFont(font1);

        gridLayout->addWidget(label_10, 1, 1, 1, 1);

        label_12 = new QLabel(gridLayoutWidget);
        label_12->setObjectName("label_12");
        label_12->setFont(font1);

        gridLayout->addWidget(label_12, 1, 3, 1, 1);

        label_14 = new QLabel(gridLayoutWidget);
        label_14->setObjectName("label_14");
        label_14->setFont(font1);

        gridLayout->addWidget(label_14, 1, 5, 1, 1);

        label_9 = new QLabel(gridLayoutWidget);
        label_9->setObjectName("label_9");
        label_9->setFont(font1);

        gridLayout->addWidget(label_9, 1, 0, 1, 1);

        label_7 = new QLabel(gridLayoutWidget);
        label_7->setObjectName("label_7");
        label_7->setFont(font1);

        gridLayout->addWidget(label_7, 0, 5, 1, 1);

        label_6 = new QLabel(gridLayoutWidget);
        label_6->setObjectName("label_6");
        label_6->setFont(font1);

        gridLayout->addWidget(label_6, 0, 4, 1, 1);

        label_2 = new QLabel(gridLayoutWidget);
        label_2->setObjectName("label_2");
        label_2->setFont(font1);

        gridLayout->addWidget(label_2, 0, 1, 1, 1);

        label_5 = new QLabel(gridLayoutWidget);
        label_5->setObjectName("label_5");
        label_5->setFont(font1);

        gridLayout->addWidget(label_5, 0, 3, 1, 1);

        label = new QLabel(gridLayoutWidget);
        label->setObjectName("label");
        label->setFont(font1);

        gridLayout->addWidget(label, 0, 0, 1, 1);

        label_11 = new QLabel(gridLayoutWidget);
        label_11->setObjectName("label_11");
        label_11->setFont(font1);

        gridLayout->addWidget(label_11, 1, 2, 1, 1);

        label_8 = new QLabel(gridLayoutWidget);
        label_8->setObjectName("label_8");
        label_8->setFont(font1);

        gridLayout->addWidget(label_8, 0, 6, 1, 1);

        label_15 = new QLabel(gridLayoutWidget);
        label_15->setObjectName("label_15");
        label_15->setFont(font1);

        gridLayout->addWidget(label_15, 1, 6, 1, 1);

        label_16 = new QLabel(gridLayoutWidget);
        label_16->setObjectName("label_16");
        label_16->setFont(font1);

        gridLayout->addWidget(label_16, 2, 0, 1, 1);

        label_17 = new QLabel(gridLayoutWidget);
        label_17->setObjectName("label_17");
        label_17->setFont(font1);

        gridLayout->addWidget(label_17, 2, 1, 1, 1);

        label_18 = new QLabel(gridLayoutWidget);
        label_18->setObjectName("label_18");
        label_18->setFont(font1);

        gridLayout->addWidget(label_18, 2, 2, 1, 1);

        label_19 = new QLabel(gridLayoutWidget);
        label_19->setObjectName("label_19");
        label_19->setFont(font1);

        gridLayout->addWidget(label_19, 2, 3, 1, 1);

        label_20 = new QLabel(gridLayoutWidget);
        label_20->setObjectName("label_20");
        label_20->setFont(font1);

        gridLayout->addWidget(label_20, 2, 4, 1, 1);

        label_21 = new QLabel(gridLayoutWidget);
        label_21->setObjectName("label_21");
        label_21->setFont(font1);

        gridLayout->addWidget(label_21, 2, 5, 1, 1);

        label_22 = new QLabel(gridLayoutWidget);
        label_22->setObjectName("label_22");
        label_22->setFont(font1);

        gridLayout->addWidget(label_22, 2, 6, 1, 1);


        retranslateUi(mood);

        QMetaObject::connectSlotsByName(mood);
    } // setupUi

    void retranslateUi(QWidget *mood)
    {
        mood->setWindowTitle(QCoreApplication::translate("mood", "Form", nullptr));
        label_3->setText(QCoreApplication::translate("mood", "\345\277\203\346\203\205\346\227\245\350\256\260", nullptr));
        label_4->setText(QCoreApplication::translate("mood", "\360\237\230\212", nullptr));
        label_13->setText(QCoreApplication::translate("mood", "\360\237\245\260", nullptr));
        label_10->setText(QCoreApplication::translate("mood", "\360\237\230\212", nullptr));
        label_12->setText(QCoreApplication::translate("mood", "\360\237\230\212", nullptr));
        label_14->setText(QCoreApplication::translate("mood", "\360\237\230\212", nullptr));
        label_9->setText(QCoreApplication::translate("mood", "\360\237\230\264", nullptr));
        label_7->setText(QCoreApplication::translate("mood", "\360\237\230\212", nullptr));
        label_6->setText(QCoreApplication::translate("mood", "\360\237\230\212", nullptr));
        label_2->setText(QCoreApplication::translate("mood", "\360\237\230\264", nullptr));
        label_5->setText(QCoreApplication::translate("mood", "\360\237\230\240", nullptr));
        label->setText(QCoreApplication::translate("mood", "\360\237\230\212", nullptr));
        label_11->setText(QCoreApplication::translate("mood", "\360\237\230\240", nullptr));
        label_8->setText(QCoreApplication::translate("mood", "\360\237\230\264", nullptr));
        label_15->setText(QCoreApplication::translate("mood", "\360\237\230\264", nullptr));
        label_16->setText(QCoreApplication::translate("mood", "\360\237\230\212", nullptr));
        label_17->setText(QCoreApplication::translate("mood", "\360\237\230\264", nullptr));
        label_18->setText(QCoreApplication::translate("mood", "\360\237\230\212", nullptr));
        label_19->setText(QCoreApplication::translate("mood", "\360\237\230\212", nullptr));
        label_20->setText(QCoreApplication::translate("mood", "\360\237\245\260", nullptr));
        label_21->setText(QCoreApplication::translate("mood", "\360\237\230\212", nullptr));
        label_22->setText(QCoreApplication::translate("mood", "\360\237\230\264", nullptr));
    } // retranslateUi

};

namespace Ui {
    class mood: public Ui_mood {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_MOOD_H
