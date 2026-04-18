#include "mood_sleep.h"
#include "ui_mood_sleep.h"
#include<QFont>

mood_sleep::mood_sleep(QWidget *parent)
    : QMainWindow(parent)
    , ui(new Ui::mood_sleep)
{
    ui->setupUi(this);
}

mood_sleep::~mood_sleep()
{
    delete ui;
}
void mood_sleep::on_take_new_sleep_clicked()
{
    take_new *configWindow=new take_new();
    configWindow->show();
}

void mood_sleep::on_review_sleep_clicked()
{
    review_sleep *reviewWindow=new review_sleep;
    reviewWindow->show();
}


void mood_sleep::on_take_mood_clicked()
{
    mooddialog *moodwindow=new mooddialog;
    moodwindow->show();
}

