// mainmenu.h
#ifndef MAINMENU_H
#define MAINMENU_H

#include <QMainWindow>
#include <QFile>
#include <QTextStream>
#include <QLabel>
#include <QVBoxLayout>
#include <QPushButton>
#include<QProgressBar>
struct UserInfo {
    QString name;
    int age;
    QString gender;
    double height;  // cm
    double weight;  // kg
};

class MainMenu : public QMainWindow
{
    Q_OBJECT
public:
    explicit MainMenu( QWidget *parent = nullptr);

private:
    UserInfo loadUserInfo(const QString &username);
    QString evaluateHealth(const UserInfo &info);
    void setupUI(const UserInfo &info);

    UserInfo currentUser;
};

#endif // MAINMENU_H
