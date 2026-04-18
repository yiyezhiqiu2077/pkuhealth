#ifndef SPORTWINDOW_H
#define SPORTWINDOW_H

#include <QMainWindow>
#include <QPushButton>
#include <QMap>
#include "sportdata.h"
#include<QTextEdit>
#include<QProgressBar>
#include<QLabel>
#include<QGraphicsOpacityEffect>
#include<QPropertyAnimation>
#include <QGridLayout>
class SportWindow : public QMainWindow {
    Q_OBJECT
public:
    SportWindow(QWidget *parent = nullptr);

private slots:
    void handleDayClick();
    void showSummary();

private:
    void updateUI();
    QMap<int, SportData> sportData;
    QPushButton *summaryButton;
    QProgressBar* progressBar;
    QGridLayout *layout;
};
#endif // SPORTWINDOW_H
