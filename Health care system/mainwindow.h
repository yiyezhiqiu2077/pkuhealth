#ifndef MAINWINDOW_H
#define MAINWINDOW_H

#include <QMainWindow>
#include <QMessageBox>
#include <QVBoxLayout>
#include <QDebug>
#include<QPushButton>
#include<QStyle>

QT_BEGIN_NAMESPACE
namespace Ui {
class MainWindow;
}
QT_END_NAMESPACE

class MainWindow : public QMainWindow
{
    Q_OBJECT

public:
    MainWindow(QWidget *parent = nullptr);
    ~MainWindow();
    void turnsecond();
private slots:
    void on_startbutton_clicked();
    void on_sportbutton_clicked();
    void on_foodbutton_clicked();
    void on_sleepbutton_clicked();
    void on_moodbutton_clicked();
    void on_begin_clicked();
    void on_load_clicked();
private:
    QPushButton*mainw;
    QPushButton*sport;
    QPushButton*food;
    QPushButton*mood;

};
#endif // MAINWINDOW_H
