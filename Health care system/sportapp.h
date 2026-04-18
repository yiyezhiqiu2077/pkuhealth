#ifndef SPORTAPP_H
#define SPORTAPP_H

#include <QWidget>
#include <QVBoxLayout>
#include <QHBoxLayout>
#include <QLabel>
#include <QPushButton>
#include <QFile>
#include <QTextStream>
#include <QDebug>
#include <QFrame>
#include<QGraphicsDropShadowEffect>
#include<QPropertyAnimation>
#include<QColor>
#include"infopanel.h"
class SportApp : public QWidget {
    Q_OBJECT

public:
    explicit SportApp(QWidget *parent = nullptr);

private:
    struct UserData {
        QString name;
        QString gender;
        int age;

        double height; // cm
        double weight; // kg
        QString target;
    } user;

    void loadUserData();
    void addUserInfoSection(QVBoxLayout *layout);
    void addButtonSection(QVBoxLayout *layout);
    void addInfoRow(QGridLayout* grid, int row, const QString& label, const QString& value,const QFont& labelFont, const QFont& valueFont,const QString& color);
    void onStartClicked();
    void onHistoryClicked();
};

#endif // SPORTAPP_H
