#include "sportwindow.h"
#include "sportdialog.h"
#include <QMessageBox>

SportWindow::SportWindow(QWidget *parent) : QMainWindow(parent) {
    QFont font("华文行楷", 20);
    this->setFont(font);
    QWidget *centralWidget = new QWidget(this);
     QGridLayout *layout = new QGridLayout(centralWidget);
    QLabel *titleLabel = new QLabel("运动计划追踪",this);

    centralWidget->setStyleSheet(
        "background: qlineargradient(x1:0, y1:0, x2:1, y2:1,"
        "           stop:0 #F5F5F5, stop:1 #E0E0E0);"
        );
    layout->setSpacing(20);  // 增加垂直间距
    layout->setContentsMargins(30, 30, 30, 30);
    for (int row = 0; row < 4; ++row) {
        layout->setRowStretch(row, 1);  // 每行拉伸权重为1
    }
    titleLabel->setStyleSheet("font-family: 华文行楷; font-size: 36px; color: 黑色;");
    layout->addWidget(titleLabel,0,0,1,7,Qt::AlignCenter);
    // 添加装饰性图标
    progressBar = new QProgressBar(this);
    progressBar->setRange(0, 7);  // 设置7天为最大值
    progressBar->setValue(0);
    progressBar->setAlignment(Qt::AlignCenter);
    progressBar->setStyleSheet(
        "QProgressBar {"
        "   border: 2px solid #4CAF50;"
        "   border-radius: 10px;"
        "   text-align: center;"
        "   font-family: 华文行楷;"
        "   font-size: 18px;"
        "   color: #555555;"
        "}"
        "QProgressBar::chunk {"
        "   background-color: #8BC34A;"
        "   border-radius: 8px;"
        "}"
        );
    progressBar->setFormat("完成进度：%v/%m 天");
    progressBar->setMinimumHeight(50);
    // 将进度条添加到布局顶部
    layout->addWidget(progressBar, 1, 0, 1, 7);  // 占据第一行所有列
    const QStringList days = {"周一", "周二", "周三", "周四", "周五", "周六", "周日"};
    for(int i = 0; i < days.size(); ++i) {
        QPushButton *btn = new QPushButton(days[i], this);

        btn->setMinimumSize(120, 60);
        btn->setStyleSheet("font-family:华文行楷;font-size: 30px; background-color: #4CAF50; color: white; border-radius: 5px;");

        connect(btn, &QPushButton::clicked, this, &SportWindow::handleDayClick);
        btn->setProperty("dayIndex", i);
        layout->addWidget(btn, 2, i);
    }


    summaryButton = new QPushButton("查看周汇总", this);
    connect(summaryButton, &QPushButton::clicked, this, &SportWindow::showSummary);
    summaryButton->hide();
    summaryButton->setStyleSheet("font-family:华文行楷;font-size: 30px; background-color: #2196F3; color: white; border-radius: 5px;");
    summaryButton->setFixedHeight(60);

    layout->addWidget(summaryButton, 3, 0, 1, 7);

    setCentralWidget(centralWidget);

    resize(800, 600);


}
void SportWindow::handleDayClick() {
    QPushButton *btn = qobject_cast<QPushButton*>(sender());
    int dayIndex = btn->property("dayIndex").toInt();

    SportDialog dialog(this);
    if(dialog.exec() == QDialog::Accepted) {
        int duration;
        QString type;
        dialog.getData(duration, type);

        sportData[dayIndex] = {duration, type, true};
        btn->setStyleSheet("background-color: lightblue;");
        updateUI();
    }

}

void SportWindow::updateUI() {
    int completedDays = 0;
    for(int i = 0; i < 7; ++i) {
        if(sportData.contains(i) && sportData[i].completed) {
            completedDays++;
        }
    }

    progressBar->setValue(completedDays);
    summaryButton->setVisible(completedDays == 7);
    // 更新进度条颜色
    QString color = "#8BC34A";  // 默认绿色
    if(completedDays < 3) {
        color = "#FF5722";     // 未达标显示橙色
    } else if(completedDays < 5) {
        color = "#FFC107";     // 中等进度显示黄色
    }
    progressBar->setStyleSheet(
        QString("QProgressBar {"
                "   border: 2px solid %1;"
                "   border-radius: 12px;"
                "   background: #F5F5F5;"
                "   text-align: center;"
                "   font-family: 华文行楷;"
                "   font-size: 20px;"
                "   color: #666666;"
                "   padding: 2px;"
                "   box-shadow: 1px 1px 3px rgba(0,0,0,0.2);"
                "}"
                "QProgressBar::chunk {"
                "   background: qlineargradient(x1:0, y1:0, x2:1, y2:0,"
                "               stop:0 #7EC850, stop:1 #4CAF50);"
                "   border-radius: 10px;"
                "   border: 1px solid #3E8E41;"
                "background-color:%1;"
                "}").arg(color)
        );
    bool allCompleted = true;
    for(int i = 0; i < 7; ++i) {
        if(!sportData.contains(i) || !sportData[i].completed) {
            allCompleted = false;
            break;
        }
    }
    summaryButton->setVisible(allCompleted);

}

void SportWindow::showSummary() {

    QString summary = "<html><style>"
                      "h2 { color: #2c3e50; font-size: 30px; }"
                      "table { width: 100%;border-collapse: collapse; margin: auto;font-size: 20px; }"
                      "td, th { padding: 10px; border: 1px solid #ddd;padding: 12px;min-width: 120px;   }"
                     " p { font-size: 20px; }"
                      ".good { color: #27ae60; }"//绿
                      ".medium { color: #f39c12; }"//橙
                      ".bad { color: #e74c3c; }"//红
                      "</style>";

    summary += "<h2>🏃♂️ 本周运动汇总</h2>"
               "<table>"
               "<tr><th>日期</th><th>时长</th><th>类型</th></tr>";

    int totalDuration = 0;
    for(int i = 0; i < 7; ++i) {
        const SportData &data = sportData[i];
        summary += QString("<tr style='background: %1'>")
                       .arg(i % 2 ? "#f9f9f9" : "black");
        summary += QString("<td style='color: %1'>周%2</td><td style='color: %1'>%3 分钟</td><td style='color: %1'>%4</td></tr>")
                       .arg(i % 2 ? "black" : "white")
                       .arg(i+1)
                       .arg(data.duration)
                       .arg(data.type);
        totalDuration += data.duration;
    }

    summary += "</table>";

    QString comment;
    if (totalDuration == 0) {
        comment = "<p class='bad'>❌ 本周没有运动记录，要动起来哦！</p>";
    } else if (totalDuration < 150) {
        comment = "<p class='medium'>💪 完成基础目标，继续努力！</p>";
    } else if (totalDuration < 300) {
        comment = "<p class='good'>🎉 运动达人，保持优秀！</p>";
    } else {
        comment = "<p class='good'>🔥 运动王者，你太强了！</p>";
    }


    summary += QString("<p>📊 <b>总时长：%1 分钟</b></p>%2").arg(totalDuration).arg(comment);
    summary += "</html>";


    QMessageBox msgBox;
    msgBox.setFixedSize(800, 600);
    msgBox.setWindowTitle("周汇总");
    msgBox.setTextFormat(Qt::RichText);//设置富文本
    msgBox.setText(summary);
    QFont font = msgBox.font();
    font.setPointSize(40);
    msgBox.setIconPixmap(QPixmap(":/icons/sport.png").scaled(64, 64));
    msgBox.exec();
}
