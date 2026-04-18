#include "take_new.h"
#include "ui_take_new.h"
#include<QFont>
#include<QFile>
#include<QTextStream>
#include<QMessageBox>
#include"infopanel.h"
take_new::take_new(QWidget *parent) :
    QWidget(parent),
    ui(new Ui::take_new)
{
    ui->setupUi(this);
    setWindowTitle("今日睡眠记录");
    setAttribute(Qt::WA_DeleteOnClose, false);
}

take_new::~take_new()
{
    delete ui;
}

void take_new::on_input_yes_clicked()
{
    QTime sleepTime = ui->asleep->time();
    QTime wakeTime = ui->getup->time();
    int sleep_minute = (sleepTime.secsTo(wakeTime)) / 60; // 自动处理跨天
    if (sleep_minute < 0) sleep_minute += 1440; // 跨天修正

    // 保存数据到文件
    QString name1='1'+name0;
    QFile file(name1);
    if (file.open(QIODevice::WriteOnly | QIODevice::Append | QIODevice::Text)) {
        QTextStream out(&file);
        out << sleep_minute << "\n";
        file.close();
    }
    this->close();
}

void take_new::on_input_cancel_clicked()
{
    this->close();
}
