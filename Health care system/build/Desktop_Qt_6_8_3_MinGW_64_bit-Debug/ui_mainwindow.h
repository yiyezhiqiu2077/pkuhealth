/********************************************************************************
** Form generated from reading UI file 'mainwindow.ui'
**
** Created by: Qt User Interface Compiler version 6.8.3
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_MAINWINDOW_H
#define UI_MAINWINDOW_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QGridLayout>
#include <QtWidgets/QHBoxLayout>
#include <QtWidgets/QLabel>
#include <QtWidgets/QMainWindow>
#include <QtWidgets/QMenuBar>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QStackedWidget>
#include <QtWidgets/QStatusBar>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_MainWindow
{
public:
    QWidget *centralwidget;
    QStackedWidget *stackedWidget;
    QWidget *first;
    QLabel *label;
    QPushButton *begin;
    QPushButton *load;
    QWidget *second;
    QHBoxLayout *horizontalLayout;
    QGridLayout *gridLayout;
    QPushButton *startbutton;
    QPushButton *sportbutton;
    QPushButton *foodbutton;
    QPushButton *sleepbutton;
    QPushButton *moodbutton;
    QMenuBar *menubar;
    QStatusBar *statusbar;

    void setupUi(QMainWindow *MainWindow)
    {
        if (MainWindow->objectName().isEmpty())
            MainWindow->setObjectName("MainWindow");
        MainWindow->resize(800, 600);
        MainWindow->setMinimumSize(QSize(800, 600));
        MainWindow->setMaximumSize(QSize(800, 639));
        centralwidget = new QWidget(MainWindow);
        centralwidget->setObjectName("centralwidget");
        centralwidget->setMinimumSize(QSize(800, 600));
        centralwidget->setMaximumSize(QSize(800, 600));
        stackedWidget = new QStackedWidget(centralwidget);
        stackedWidget->setObjectName("stackedWidget");
        stackedWidget->setGeometry(QRect(0, 20, 800, 600));
        stackedWidget->setMinimumSize(QSize(800, 600));
        stackedWidget->setMaximumSize(QSize(800, 600));
        first = new QWidget();
        first->setObjectName("first");
        first->setMinimumSize(QSize(800, 600));
        label = new QLabel(first);
        label->setObjectName("label");
        label->setGeometry(QRect(90, 30, 600, 100));
        label->setMinimumSize(QSize(600, 100));
        label->setMaximumSize(QSize(600, 100));
        QFont font;
        font.setFamilies({QString::fromUtf8("\345\215\216\346\226\207\350\241\214\346\245\267")});
        font.setPointSize(72);
        font.setItalic(false);
        label->setFont(font);
        begin = new QPushButton(first);
        begin->setObjectName("begin");
        begin->setGeometry(QRect(350, 250, 120, 40));
        begin->setMinimumSize(QSize(120, 40));
        begin->setMaximumSize(QSize(120, 40));
        QFont font1;
        font1.setFamilies({QString::fromUtf8("\345\215\216\346\226\207\350\241\214\346\245\267")});
        font1.setPointSize(20);
        begin->setFont(font1);
        load = new QPushButton(first);
        load->setObjectName("load");
        load->setGeometry(QRect(350, 390, 120, 40));
        load->setMinimumSize(QSize(120, 40));
        load->setMaximumSize(QSize(120, 40));
        load->setFont(font1);
        stackedWidget->addWidget(first);
        second = new QWidget();
        second->setObjectName("second");
        second->setMinimumSize(QSize(800, 600));
        horizontalLayout = new QHBoxLayout(second);
        horizontalLayout->setObjectName("horizontalLayout");
        gridLayout = new QGridLayout();
        gridLayout->setObjectName("gridLayout");
        gridLayout->setContentsMargins(-1, 0, -1, -1);
        startbutton = new QPushButton(second);
        startbutton->setObjectName("startbutton");
        QFont font2;
        font2.setFamilies({QString::fromUtf8("\345\215\216\346\226\207\345\275\251\344\272\221")});
        font2.setPointSize(72);
        startbutton->setFont(font2);

        gridLayout->addWidget(startbutton, 0, 0, 1, 1);

        sportbutton = new QPushButton(second);
        sportbutton->setObjectName("sportbutton");
        sportbutton->setFont(font2);

        gridLayout->addWidget(sportbutton, 1, 0, 1, 1);

        foodbutton = new QPushButton(second);
        foodbutton->setObjectName("foodbutton");
        foodbutton->setFont(font2);

        gridLayout->addWidget(foodbutton, 2, 0, 1, 1);

        sleepbutton = new QPushButton(second);
        sleepbutton->setObjectName("sleepbutton");
        sleepbutton->setFont(font2);

        gridLayout->addWidget(sleepbutton, 3, 0, 1, 1);

        moodbutton = new QPushButton(second);
        moodbutton->setObjectName("moodbutton");
        moodbutton->setFont(font2);

        gridLayout->addWidget(moodbutton, 4, 0, 1, 1);


        horizontalLayout->addLayout(gridLayout);

        stackedWidget->addWidget(second);
        MainWindow->setCentralWidget(centralwidget);
        menubar = new QMenuBar(MainWindow);
        menubar->setObjectName("menubar");
        menubar->setGeometry(QRect(0, 0, 800, 17));
        MainWindow->setMenuBar(menubar);
        statusbar = new QStatusBar(MainWindow);
        statusbar->setObjectName("statusbar");
        MainWindow->setStatusBar(statusbar);

        retranslateUi(MainWindow);

        QMetaObject::connectSlotsByName(MainWindow);
    } // setupUi

    void retranslateUi(QMainWindow *MainWindow)
    {
        MainWindow->setWindowTitle(QCoreApplication::translate("MainWindow", "MainWindow", nullptr));
        label->setText(QCoreApplication::translate("MainWindow", " \345\201\245\345\272\267\347\256\241\347\220\206\347\263\273\347\273\237", nullptr));
        begin->setText(QCoreApplication::translate("MainWindow", "\346\226\260\347\232\204\345\274\200\345\247\213", nullptr));
        load->setText(QCoreApplication::translate("MainWindow", "\350\257\273\345\217\226\345\255\230\346\241\243", nullptr));
        startbutton->setText(QCoreApplication::translate("MainWindow", "\344\270\273\350\217\234\345\215\225", nullptr));
        sportbutton->setText(QCoreApplication::translate("MainWindow", "\350\277\220\345\212\250", nullptr));
        foodbutton->setText(QCoreApplication::translate("MainWindow", "\351\245\256\351\243\237", nullptr));
        sleepbutton->setText(QCoreApplication::translate("MainWindow", "\347\235\241\347\234\240", nullptr));
        moodbutton->setText(QCoreApplication::translate("MainWindow", "\345\277\203\346\203\205", nullptr));
    } // retranslateUi

};

namespace Ui {
    class MainWindow: public Ui_MainWindow {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_MAINWINDOW_H
