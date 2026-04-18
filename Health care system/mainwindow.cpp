#include "mainwindow.h"
#include "ui_mainwindow.h"
#include "infopanel.h"
#include "mood_sleep.h"
#include "sportwindow.h"
#include "sportapp.h"
#include"dietpanel.h"
#include"mainmenu.h"
MainWindow::MainWindow(QWidget *parent)
    : QMainWindow(parent)

{   setWindowTitle("健康系统");
    QWidget *centralWidget = new QWidget(this);
    setCentralWidget(centralWidget);  // 必须为 QMainWindow 设置中央控件
    mainw=new QPushButton(QString("主菜单"),this);
    sport=new QPushButton(QString("运动"),this);
    food=new QPushButton(QString("食物"),this);
    mood=new QPushButton(QString("心情和睡眠"),this);
    mainw->setFixedSize(200, 60);  // 宽度根据文字内容调整
    sport->setFixedSize(200, 60);
    food->setFixedSize(200, 60);
    mood->setFixedSize(200, 60);

    // 修正2：修复样式表语法（添加分号、英文颜色名称）
    const QString btnStyle =
        "QPushButton {"
        "   font-family: 华文行楷;"      // 添加分号
        "   font-size: 30px;"           // 添加分号
        "   color: white;"
        "   background-color: black;"   // 使用英文颜色名称
        "   border: 2px solid #555555;"
        "   border-radius: 10px;"
        "}"
        "QPushButton:hover {"
        "   background-color: gray;"    // 英文颜色
        "}"
        "QPushButton:pressed {"
        "   background-color: lightgray;" // 英文颜色
        "}";

    // 统一应用样式（避免重复代码）
    mainw->setStyleSheet(btnStyle);
    sport->setStyleSheet(btnStyle);
    food->setStyleSheet(btnStyle);
    mood->setStyleSheet(btnStyle);


    QVBoxLayout *layout = new QVBoxLayout(centralWidget);
    layout->addStretch();

    // 添加按钮并设置对齐方式
    layout->addWidget(mainw, 0, Qt::AlignHCenter);  // 水平居中
    layout->addWidget(sport,0, Qt::AlignHCenter);
    layout->addWidget(food, 0, Qt::AlignHCenter);
    layout->addWidget(mood, 0, Qt::AlignHCenter);

    // 添加底部弹簧
    layout->addStretch();
    // 修正4：设置间距和边距
    layout->setSpacing(20);  // 按钮间垂直间距
    layout->setContentsMargins(50, 30, 50, 30);
    connect(mainw,&QPushButton::clicked,this,&MainWindow::on_startbutton_clicked);
    connect(sport,&QPushButton::clicked,this,&MainWindow::on_sportbutton_clicked);
    connect(food,&QPushButton::clicked,this,&MainWindow::on_foodbutton_clicked);
    connect(mood,&QPushButton::clicked,this,&MainWindow::on_moodbutton_clicked);
    setStyleSheet(
        "QWidget {"
        "   background: qlineargradient(x1:0, y1:0, x2:1, y2:1,"
        "               stop:0 #f8f9fa, stop:1 #e9ecef);"
        "}"
        );

    resize(800, 600);
}

MainWindow::~MainWindow()
{

}

void MainWindow::on_startbutton_clicked()
{
    MainMenu *mw=new MainMenu ();
    mw->show();
}


void MainWindow::on_sportbutton_clicked()
{
    SportApp*sp=new SportApp();
    sp->show();
}


void MainWindow::on_foodbutton_clicked()
{
    DietPanel *ns=new DietPanel();
    ns->show();
}


void MainWindow::on_sleepbutton_clicked()
{

    mood_sleep* newm= new mood_sleep();
    newm->show();
}


void MainWindow::on_moodbutton_clicked()
{

    mood_sleep* newm= new mood_sleep();
    newm->show();

}


void MainWindow::on_begin_clicked()
{


}

void MainWindow::turnsecond(){
}



void MainWindow::on_load_clicked()
{
    mood_sleep* newm= new mood_sleep();
    newm->show();
    this->close();
}

