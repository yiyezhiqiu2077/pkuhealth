#include "mood_sleep.h"
#include <QMainWindow>
#include <QApplication>
#include <QFont>
#include"startwindow.h"
int main(int argc, char *argv[])
{
    QApplication a(argc, argv);
    startwindow *w=new startwindow();
    w->show();
    return a.exec();
}
