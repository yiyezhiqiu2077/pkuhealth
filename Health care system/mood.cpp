#include "mood.h"
#include "ui_mood.h"
#include<QLabel>
#include<QPixmap>
#include<QLayoutItem>
#include<QPainter>

mood::mood(QWidget *parent) :
    QWidget(parent),
    ui(new Ui::mood)
{
    ui->setupUi(this);

}

mood::~mood()
{
    delete ui;
}
