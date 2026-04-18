#include "review_sleep.h"
#include "ui_review_sleep.h"
#include<QFont>
#include<QPainter>
#include<QPen>
#include<QPixmap>
#include<QLabel>
#include<QFile>
#include<QDebug>
#include<QString>
#include<QTextStream>
#include <QCoreApplication>
#include"infopanel.h"
review_sleep::review_sleep(QWidget *parent) :
    QWidget(parent),
    ui(new Ui::review_sleep)
{
    ui->setupUi(this);
    setWindowTitle("睡眠记录");

    QWidget *plotArea = ui->PlotWidget;

    QPixmap pixmap(plotArea->size());
    pixmap.fill(Qt::white);

    QPainter painter(&pixmap);
    painter.setRenderHint(QPainter::Antialiasing);

    // 绘制图表
    // 设置边距
    int margin = 10;
    int plotWidth = plotArea->width() - 2 * margin;
    int plotHeight = plotArea->height() - 2 * margin;

    // 设置坐标轴画笔
    QPen axisPen(Qt::black, 2);
    painter.setPen(axisPen);

    // 绘制X轴 (水平轴)
    painter.drawLine(margin, margin + plotHeight,
                     margin + plotWidth, margin + plotHeight);

    // 绘制X轴箭头
    painter.drawLine(margin + plotWidth, margin + plotHeight,
                     margin + plotWidth - 10, margin + plotHeight - 5);
    painter.drawLine(margin + plotWidth, margin + plotHeight,
                     margin + plotWidth - 10, margin + plotHeight + 5);

    // 绘制Y轴 (垂直轴)
    painter.drawLine(margin, margin + plotHeight,
                     margin, margin);

    // 绘制Y轴箭头
    painter.drawLine(margin, margin,
                     margin - 5, margin + 10);
    painter.drawLine(margin, margin,
                     margin + 5, margin + 10);

    painter.setPen(QPen(Qt::black, 1));
    QFont font = painter.font();
    font.setPointSize(8);
    painter.setFont(font);
    for (int i = 0; i <= 7; ++i) {
        int x = margin + (i * plotWidth / 7);
        // 刻度线
        painter.drawLine(x, margin + plotHeight,
                         x, margin + plotHeight + 5);
    }
    int maxHours = 12; // 假设最大12小时
    for (int h = 0; h <= maxHours; h += 1) { // 每小时一个刻度
        int y = margin + plotHeight - (h * plotHeight / maxHours);
        // 刻度线
        painter.drawLine(margin - 5, y,
                         margin, y);
    }

   int mini=5000,maxi=0;
   int count=0,sum=0;
    QPoint p[20];
   QString name1='1'+name0;
    QFile file(name1);
    if (file.open(QIODevice::ReadOnly )) {
        QTextStream in(&file);
        while (!in.atEnd()) {
             int min;
             in>>min;
             if(!min)break;
             p[count]=QPoint(margin+(count*plotWidth/7),margin + plotHeight - (min/60 * plotHeight / maxHours));
             count++;
             sum+=min;
             if(min<mini)mini=min;
             if(maxi<min)maxi=min;
        }
        file.close();
    }

    sum /= count;
    int meanhours=static_cast<int>(sum/60);
    int meanmin=static_cast<int>(sum%60);
    int minihour=static_cast<int>(mini/60);
    int minimin=static_cast<int>(mini%60);
    int maxihour=static_cast<int>(maxi/60);
    int maximin=static_cast<int>(maxi%60);
    ui->mean->setText(QString::number(meanhours)+"小时");
    ui->mean1->setText(QString::number(meanmin)+"分钟");
    ui->minimum1->setText(QString::number(minihour)+"小时"+QString::number(minimin));
  ui->maximum->setText(QString::number(maxihour)+"小时");
   ui->maximum1->setText(QString::number(maximin)+"分钟");
    //suggest
    if(sum<240)
    ui->suggest->setText("🛌睡眠严重不足，请立即调整作息，优先补眠");
    else if(sum>=240&&sum<360)
    ui->suggest->setText("🛌睡眠不足，建议增加休息时间，避免长期透支");
    else if(sum>=360&&sum<420)
    ui->suggest->setText("🛌睡眠时长基本达标，但尝试延长至7小时以上更佳");
    else if(sum>=420&&sum<540)
    ui->suggest->setText("🛌理想时长，请继续保持规律作息以维持健康");
    else
    ui->suggest->setText("🛌可能过度，建议检查睡眠质量或咨询医生");

    //绘制折线图
    painter.setPen(QPen(Qt::blue, 2));
    painter.drawPolyline(p,count);
    // 将绘制好的图像设置到QLabel上
    ui->PlotWidget-> setPixmap(pixmap);


}

review_sleep::~review_sleep()
{
    delete ui;
}
