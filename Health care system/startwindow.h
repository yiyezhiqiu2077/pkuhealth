#ifndef STARTWINDOW_H
#define STARTWINDOW_H

#include <QWidget>
#include<QPushButton>
#include<QLabel>
#include<QLayout>
#include <QMainWindow>
#include <QMessageBox>
#include <QVBoxLayout>
#include <QDebug>
#include<QStyle>

class startwindow : public QMainWindow
{
    Q_OBJECT

public:
    explicit startwindow(QWidget *parent = nullptr);

private slots:
   void openinfopanel();
    void readload();
private:
    // 界面元素声明
    QLabel *titleLabel;
    QPushButton *newButton;
    QPushButton *loadButton;

    // 私有方法
     QPushButton* createButton(const QString &text, const QString &color);
};

#endif // STARTWINDOW_H
