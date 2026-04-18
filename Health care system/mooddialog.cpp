#include "mooddialog.h"
#include "ui_mooddialog.h"

mooddialog::mooddialog(QWidget *parent) :
    QDialog(parent),
    ui(new Ui::mooddialog)
{
    ui->setupUi(this);
    setWindowTitle("心情日记");
}

mooddialog::~mooddialog()
{
    delete ui;
}

void mooddialog::on_happyBtn_clicked()
{
ui->label_37->setStyleSheet(
        "background-color: #a8e6cf;"  // 浅绿色背景
        "color: #1e6f5c;"             // 深绿色文字
        "border: 2px solid #1e6f5c;"  // 绿色边框
        "border-radius: 8px;"         // 圆角
        "padding: 5px;"               // 内边距
        "font-weight: bold;");          // 粗体
ui->label_37->setText("26😊");

}


void mooddialog::on_goodBtn_clicked()
{
ui->label_37->setStyleSheet(
    "background-color: #a6dcef;"  // 浅蓝色背景
    "color: #1e56a0;"            // 深蓝色文字
    "border: 2px solid #1e56a0;"
    "border-radius: 8px;"
    "padding: 5px;"
    "font-weight: bold;");
ui->label_37->setText("26🙂");
}


void mooddialog::on_neutralBtn_clicked()
{
ui->label_37->setStyleSheet(
    "background-color: #d9b8ff;"  // 浅紫色背景
    "color: #6a3093;"            // 深紫色文字
    "border: 2px solid #6a3093;"
    "border-radius: 8px;"
    "padding: 5px;"
    "font-weight: bold;");
ui->label_37->setText("26😐");
}


void mooddialog::on_badBtn_clicked()
{
ui->label_37->setStyleSheet(
    "background-color: #fdffb6;"  // 浅黄色背景
    "color: #f9a828;"            // 深黄色文字
    "border: 2px solid #f9a828;"
    "border-radius: 8px;"
    "padding: 5px;"
    "font-weight: bold;");
ui->label_37->setText("26😕");
}


void mooddialog::on_awfulBtn_clicked()
{
ui->label_37->setStyleSheet(
    "background-color: #ffaaa5;"  // 浅红色背景
    "color: #ff4b5c;"            // 深红色文字
    "border: 2px solid #ff4b5c;"
    "border-radius: 8px;"
    "padding: 5px;"
    "font-weight: bold;");
ui->label_37->setText("26😞");
}

