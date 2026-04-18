/********************************************************************************
** Form generated from reading UI file 'mood_sleep.ui'
**
** Created by: Qt User Interface Compiler version 6.8.3
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_MOOD_SLEEP_H
#define UI_MOOD_SLEEP_H

#include <QtCore/QVariant>
#include <QtGui/QAction>
#include <QtWidgets/QApplication>
#include <QtWidgets/QHBoxLayout>
#include <QtWidgets/QLabel>
#include <QtWidgets/QMainWindow>
#include <QtWidgets/QMenu>
#include <QtWidgets/QMenuBar>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QStatusBar>
#include <QtWidgets/QVBoxLayout>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_mood_sleep
{
public:
    QWidget *centralwidget;
    QWidget *widget;
    QWidget *verticalLayoutWidget;
    QVBoxLayout *verticalLayout;
    QPushButton *take_new_sleep;
    QPushButton *review_sleep;
    QPushButton *take_mood;
    QWidget *horizontalLayoutWidget;
    QHBoxLayout *horizontalLayout;
    QLabel *label;
    QMenuBar *menubar;
    QMenu *menumood_sleep;
    QStatusBar *statusbar;

    void setupUi(QMainWindow *mood_sleep)
    {
        if (mood_sleep->objectName().isEmpty())
            mood_sleep->setObjectName("mood_sleep");
        mood_sleep->resize(752, 574);
        centralwidget = new QWidget(mood_sleep);
        centralwidget->setObjectName("centralwidget");
        widget = new QWidget(centralwidget);
        widget->setObjectName("widget");
        widget->setGeometry(QRect(20, 10, 711, 501));
        verticalLayoutWidget = new QWidget(widget);
        verticalLayoutWidget->setObjectName("verticalLayoutWidget");
        verticalLayoutWidget->setGeometry(QRect(100, 130, 481, 351));
        verticalLayout = new QVBoxLayout(verticalLayoutWidget);
        verticalLayout->setObjectName("verticalLayout");
        verticalLayout->setContentsMargins(0, 0, 0, 0);
        take_new_sleep = new QPushButton(verticalLayoutWidget);
        take_new_sleep->setObjectName("take_new_sleep");
        take_new_sleep->setMaximumSize(QSize(16777215, 16777215));
        QFont font;
        font.setFamilies({QString::fromUtf8("\345\215\216\346\226\207\350\241\214\346\245\267")});
        font.setPointSize(20);
        take_new_sleep->setFont(font);

        verticalLayout->addWidget(take_new_sleep);

        review_sleep = new QPushButton(verticalLayoutWidget);
        review_sleep->setObjectName("review_sleep");
        review_sleep->setFont(font);

        verticalLayout->addWidget(review_sleep);

        take_mood = new QPushButton(verticalLayoutWidget);
        take_mood->setObjectName("take_mood");
        take_mood->setFont(font);

        verticalLayout->addWidget(take_mood);

        horizontalLayoutWidget = new QWidget(widget);
        horizontalLayoutWidget->setObjectName("horizontalLayoutWidget");
        horizontalLayoutWidget->setGeometry(QRect(140, 40, 401, 71));
        horizontalLayout = new QHBoxLayout(horizontalLayoutWidget);
        horizontalLayout->setObjectName("horizontalLayout");
        horizontalLayout->setContentsMargins(0, 0, 0, 0);
        label = new QLabel(horizontalLayoutWidget);
        label->setObjectName("label");
        QFont font1;
        font1.setFamilies({QString::fromUtf8("\345\215\216\346\226\207\350\241\214\346\245\267")});
        font1.setPointSize(25);
        font1.setBold(true);
        label->setFont(font1);

        horizontalLayout->addWidget(label);

        mood_sleep->setCentralWidget(centralwidget);
        menubar = new QMenuBar(mood_sleep);
        menubar->setObjectName("menubar");
        menubar->setGeometry(QRect(0, 0, 752, 21));
        menumood_sleep = new QMenu(menubar);
        menumood_sleep->setObjectName("menumood_sleep");
        mood_sleep->setMenuBar(menubar);
        statusbar = new QStatusBar(mood_sleep);
        statusbar->setObjectName("statusbar");
        mood_sleep->setStatusBar(statusbar);

        menubar->addAction(menumood_sleep->menuAction());

        retranslateUi(mood_sleep);

        QMetaObject::connectSlotsByName(mood_sleep);
    } // setupUi

    void retranslateUi(QMainWindow *mood_sleep)
    {
        mood_sleep->setWindowTitle(QCoreApplication::translate("mood_sleep", "mood_sleep", nullptr));
        take_new_sleep->setText(QCoreApplication::translate("mood_sleep", "\360\237\214\231\350\256\260\345\275\225\344\273\212\346\227\245\347\235\241\347\234\240", nullptr));
        review_sleep->setText(QCoreApplication::translate("mood_sleep", "\360\237\223\212\346\237\245\347\234\213\347\235\241\347\234\240\350\256\260\345\275\225", nullptr));
        take_mood->setText(QCoreApplication::translate("mood_sleep", "\342\235\244\357\270\217\350\256\260\345\275\225\344\273\212\346\227\245\345\277\203\346\203\205", nullptr));
        label->setText(QCoreApplication::translate("mood_sleep", "\360\237\230\264\347\235\241\347\234\240\350\256\260\345\275\225&\345\277\203\346\203\205\350\256\260\345\275\225\360\237\222\227", nullptr));
        menumood_sleep->setTitle(QCoreApplication::translate("mood_sleep", "mood_sleep", nullptr));
    } // retranslateUi

};

namespace Ui {
    class mood_sleep: public Ui_mood_sleep {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_MOOD_SLEEP_H
