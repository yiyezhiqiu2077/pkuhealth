/********************************************************************************
** Form generated from reading UI file 'review_sleep.ui'
**
** Created by: Qt User Interface Compiler version 6.8.3
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_REVIEW_SLEEP_H
#define UI_REVIEW_SLEEP_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QHBoxLayout>
#include <QtWidgets/QLabel>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_review_sleep
{
public:
    QLabel *label_review;
    QLabel *PlotWidget;
    QLabel *label;
    QLabel *label_2;
    QLabel *label_3;
    QLabel *label_4;
    QLabel *label_5;
    QLabel *suggest;
    QWidget *horizontalLayoutWidget;
    QHBoxLayout *horizontalLayout;
    QLabel *mean;
    QLabel *mean1;
    QWidget *horizontalLayoutWidget_2;
    QHBoxLayout *horizontalLayout_2;
    QLabel *minimum1;
    QLabel *minimum2;
    QWidget *horizontalLayoutWidget_3;
    QHBoxLayout *horizontalLayout_3;
    QLabel *maximum;
    QLabel *maximum1;
    QLabel *label_6;
    QLabel *label_7;
    QLabel *label_8;

    void setupUi(QWidget *review_sleep)
    {
        if (review_sleep->objectName().isEmpty())
            review_sleep->setObjectName("review_sleep");
        review_sleep->resize(704, 498);
        label_review = new QLabel(review_sleep);
        label_review->setObjectName("label_review");
        label_review->setGeometry(QRect(10, 0, 391, 51));
        QFont font;
        font.setFamilies({QString::fromUtf8("\345\215\216\346\226\207\350\241\214\346\245\267")});
        font.setPointSize(22);
        font.setBold(true);
        label_review->setFont(font);
        PlotWidget = new QLabel(review_sleep);
        PlotWidget->setObjectName("PlotWidget");
        PlotWidget->setGeometry(QRect(60, 50, 601, 301));
        label = new QLabel(review_sleep);
        label->setObjectName("label");
        label->setGeometry(QRect(10, 380, 301, 31));
        QFont font1;
        font1.setFamilies({QString::fromUtf8("\345\215\216\346\226\207\350\241\214\346\245\267")});
        font1.setPointSize(15);
        label->setFont(font1);
        label_2 = new QLabel(review_sleep);
        label_2->setObjectName("label_2");
        label_2->setGeometry(QRect(10, 410, 161, 31));
        label_2->setFont(font1);
        label_3 = new QLabel(review_sleep);
        label_3->setObjectName("label_3");
        label_3->setGeometry(QRect(10, 430, 181, 41));
        label_3->setFont(font1);
        label_4 = new QLabel(review_sleep);
        label_4->setObjectName("label_4");
        label_4->setGeometry(QRect(0, 40, 61, 21));
        QFont font2;
        font2.setFamilies({QString::fromUtf8("\345\215\216\346\226\207\350\241\214\346\245\267")});
        font2.setPointSize(12);
        label_4->setFont(font2);
        label_5 = new QLabel(review_sleep);
        label_5->setObjectName("label_5");
        label_5->setGeometry(QRect(590, 350, 71, 20));
        label_5->setFont(font2);
        suggest = new QLabel(review_sleep);
        suggest->setObjectName("suggest");
        suggest->setGeometry(QRect(10, 460, 481, 31));
        suggest->setFont(font1);
        horizontalLayoutWidget = new QWidget(review_sleep);
        horizontalLayoutWidget->setObjectName("horizontalLayoutWidget");
        horizontalLayoutWidget->setGeometry(QRect(310, 380, 131, 31));
        horizontalLayout = new QHBoxLayout(horizontalLayoutWidget);
        horizontalLayout->setObjectName("horizontalLayout");
        horizontalLayout->setContentsMargins(0, 0, 0, 0);
        mean = new QLabel(horizontalLayoutWidget);
        mean->setObjectName("mean");
        QFont font3;
        font3.setFamilies({QString::fromUtf8("\345\215\216\346\226\207\350\241\214\346\245\267")});
        font3.setPointSize(16);
        mean->setFont(font3);

        horizontalLayout->addWidget(mean);

        mean1 = new QLabel(horizontalLayoutWidget);
        mean1->setObjectName("mean1");
        mean1->setFont(font3);

        horizontalLayout->addWidget(mean1);

        horizontalLayoutWidget_2 = new QWidget(review_sleep);
        horizontalLayoutWidget_2->setObjectName("horizontalLayoutWidget_2");
        horizontalLayoutWidget_2->setGeometry(QRect(170, 410, 131, 31));
        horizontalLayout_2 = new QHBoxLayout(horizontalLayoutWidget_2);
        horizontalLayout_2->setObjectName("horizontalLayout_2");
        horizontalLayout_2->setContentsMargins(0, 0, 0, 0);
        minimum1 = new QLabel(horizontalLayoutWidget_2);
        minimum1->setObjectName("minimum1");
        minimum1->setFont(font3);

        horizontalLayout_2->addWidget(minimum1);

        minimum2 = new QLabel(horizontalLayoutWidget_2);
        minimum2->setObjectName("minimum2");
        minimum2->setFont(font3);

        horizontalLayout_2->addWidget(minimum2);

        horizontalLayoutWidget_3 = new QWidget(review_sleep);
        horizontalLayoutWidget_3->setObjectName("horizontalLayoutWidget_3");
        horizontalLayoutWidget_3->setGeometry(QRect(170, 440, 131, 25));
        horizontalLayout_3 = new QHBoxLayout(horizontalLayoutWidget_3);
        horizontalLayout_3->setObjectName("horizontalLayout_3");
        horizontalLayout_3->setContentsMargins(0, 0, 0, 0);
        maximum = new QLabel(horizontalLayoutWidget_3);
        maximum->setObjectName("maximum");
        maximum->setFont(font3);

        horizontalLayout_3->addWidget(maximum);

        maximum1 = new QLabel(horizontalLayoutWidget_3);
        maximum1->setObjectName("maximum1");
        maximum1->setFont(font3);

        horizontalLayout_3->addWidget(maximum1);

        label_6 = new QLabel(review_sleep);
        label_6->setObjectName("label_6");
        label_6->setGeometry(QRect(40, 60, 21, 16));
        label_6->setFont(font2);
        label_7 = new QLabel(review_sleep);
        label_7->setObjectName("label_7");
        label_7->setGeometry(QRect(40, 340, 20, 20));
        label_7->setFont(font2);
        label_8 = new QLabel(review_sleep);
        label_8->setObjectName("label_8");
        label_8->setGeometry(QRect(70, 350, 491, 20));
        label_8->setFont(font2);

        retranslateUi(review_sleep);

        QMetaObject::connectSlotsByName(review_sleep);
    } // setupUi

    void retranslateUi(QWidget *review_sleep)
    {
        review_sleep->setWindowTitle(QCoreApplication::translate("review_sleep", "Form", nullptr));
        label_review->setText(QCoreApplication::translate("review_sleep", "\350\277\207\345\216\273\344\270\203\345\244\251\347\232\204\347\235\241\347\234\240\346\227\266\351\227\264\350\266\213\345\212\277\357\274\232", nullptr));
        PlotWidget->setText(QCoreApplication::translate("review_sleep", "TextLabel", nullptr));
        label->setText(QCoreApplication::translate("review_sleep", "\344\275\240\345\234\250\350\277\207\345\216\273\344\270\203\345\244\251\347\232\204\345\271\263\345\235\207\347\235\241\347\234\240\346\227\266\351\227\264\344\270\272\357\274\232", nullptr));
        label_2->setText(QCoreApplication::translate("review_sleep", "\346\234\200\347\237\255\347\235\241\347\234\240\346\227\266\351\227\264\344\270\272\357\274\232", nullptr));
        label_3->setText(QCoreApplication::translate("review_sleep", "\346\234\200\351\225\277\347\235\241\347\234\240\346\227\266\351\227\264\344\270\272\357\274\232", nullptr));
        label_4->setText(QCoreApplication::translate("review_sleep", "\346\227\266\351\227\264\357\274\210\346\227\266\357\274\211", nullptr));
        label_5->setText(QCoreApplication::translate("review_sleep", "\346\227\245\346\234\237\357\274\210\345\244\251\357\274\211", nullptr));
        suggest->setText(QCoreApplication::translate("review_sleep", "\360\237\233\214\344\275\240\347\232\204\347\235\241\347\234\240\346\203\205\345\206\265\345\237\272\346\234\254\346\273\241\350\266\263\345\244\247\345\255\246\347\224\237\351\234\200\346\261\202\357\274\214\350\257\267\347\273\247\347\273\255\344\277\235\346\214\201\357\274\201", nullptr));
        mean->setText(QCoreApplication::translate("review_sleep", "7\345\260\217\346\227\266", nullptr));
        mean1->setText(QCoreApplication::translate("review_sleep", "\345\210\206\351\222\237", nullptr));
        minimum1->setText(QCoreApplication::translate("review_sleep", "6\345\260\217\346\227\266", nullptr));
        minimum2->setText(QCoreApplication::translate("review_sleep", "\345\210\206\351\222\237", nullptr));
        maximum->setText(QCoreApplication::translate("review_sleep", "9\345\260\217\346\227\266", nullptr));
        maximum1->setText(QCoreApplication::translate("review_sleep", "33\345\210\206\351\222\237", nullptr));
        label_6->setText(QCoreApplication::translate("review_sleep", "12", nullptr));
        label_7->setText(QCoreApplication::translate("review_sleep", "0", nullptr));
        label_8->setText(QCoreApplication::translate("review_sleep", "1                   2                   3                   4                   5                   6                   7", nullptr));
    } // retranslateUi

};

namespace Ui {
    class review_sleep: public Ui_review_sleep {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_REVIEW_SLEEP_H
