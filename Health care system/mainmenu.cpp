// mainmenu.cpp
#include "mainmenu.h"
#include <QMessageBox>
#include <QFormLayout>
#include <QGroupBox>
#include<QGraphicsDropShadowEffect>
#include"infopanel.h"
MainMenu::MainMenu(QWidget *parent)
    : QMainWindow(parent)
{
    currentUser = loadUserInfo(name0);
    setStyleSheet(
        "QMainWindow {"
        "   background: #000000;"  // 改为纯黑背景
        "}"
        "QGroupBox, QLabel, QPushButton {"  // 统一字体设置
        "   font-family: '华文行楷';"
        "}"
        "QLabel {"
        "   color: #FFFFFF;"       // 白色字体
        "}"
        "QPushButton {"
        "   background: qlineargradient(x1:0, y1:0, x2:1, y2:1,"
        "               stop:0 #27AE60, stop:1 #2ECC71);"
        "   border-radius: 15px;"
        "   padding: 10px 20px;"
        "   color: white;"
        "   font-size: 16px;"
        "}"
        "QPushButton:hover {"
        "   background: qlineargradient(x1:0, y1:0, x2:1, y2:1,"
        "               stop:0 #219653, stop:1 #229954);"
        "}"
        "QGroupBox {"               // 统一组框样式
        "   background: rgba(30,30,30,200);"
        "   border: 2px solid #4CAF50;"
        "   border-radius: 8px;"
        "   color: #4CAF50;"
        "   font-size: 20px;"
        "}"
        );

    setupUI(currentUser);
}

UserInfo MainMenu::loadUserInfo(const QString &username)
{
    UserInfo info;
    QFile file(name0);

    if(!file.open(QIODevice::ReadOnly | QIODevice::Text)) {
        return info;
    }

    QTextStream in(&file);
    while(!in.atEnd()) {
        info.name = in.readLine();
        info.gender=in.readLine();
        info.age = in.readLine().toInt();
        info.height = in.readLine().toDouble();
        info.weight = in.readLine().toDouble();
    }

    file.close();
    return info;
}

QString MainMenu::evaluateHealth(const UserInfo &info)
{
    double bmi = info.weight / ((info.height/100) * (info.height/100));
    QString icon;
    QString evaluation;
    QString advice;

    // BMI评估
    if(bmi < 18.5) {
        icon = "😟";
        evaluation = "偏瘦";
        advice = "建议增加营养摄入，可以多吃些坚果、牛油果和全脂乳制品！";
    } else if(bmi < 24) {
        icon = "😊";
        evaluation = "完美身材";
        advice = "继续保持！你的BMI在理想范围内，棒棒哒！";
    } else if(bmi < 28) {
        icon = "😐";
        evaluation = "有点超重";
        advice = "建议每天增加30分钟运动，比如快走或游泳，效果会很好哦！";
    } else {
        icon = "😨";
        evaluation = "肥胖";
        advice = "建议咨询医生制定减肥计划，循序渐进，不要着急！";
    }

    // 年龄相关建议
    QString ageAdvice;
    if(info.age < 30) {
        ageAdvice = "年轻就是资本，保持健康习惯会让你受益终身！";
    } else if(info.age < 50) {
        ageAdvice = "中年时期代谢变慢，注意饮食均衡和规律运动很重要！";
    } else {
        ageAdvice = "年龄增长意味着智慧增长，定期体检是关爱自己的表现！";
    }

    // 性别相关建议
    QString genderAdvice = (info.gender == "男") ?
                               "男士们要注意控制啤酒肚哦！" :
                               "女士们要特别注意钙质摄入，保持骨骼健康！";

    return QString(
               "<div style='"
               "   background: rgba(255,255,255,0.1);"
               "   padding: 25px;"
               "   border-radius: 10px;"
               "   border: 1px solid rgba(255,255,255,0.3);"
               "'>"
               "<h3 style='color: #2ECC71; margin:0 0 20px 0; font-size: 28px;'>%1 的健康报告</h3>"
               "<div style='display: flex; align-items: center; margin-bottom: 20px;'>"
               "   <div style='font-size: 80px; margin-right: 30px;'>%4</div>"  // 加大图标
               "   <div style='flex: 1;'>"
               "       <div style='margin: 15px 0; font-size: 20px;'>"  // 每个项目单独行
               "           <b style='color: #4CAF50;'>BMI值：</b>"
               "           <span style='color:%5; font-size: 24px;'>%2</span>"
               "       </div>"
               "       <div style='margin: 15px 0; font-size: 20px;'>"
               "           <b style='color: #4CAF50;'>评估结果：</b>"
               "           <span style='color:%5;'>%3</span>"
               "       </div>"
               "       <div style='margin: 15px 0; font-size: 20px;'>"
               "           <b style='color: #4CAF50;'>年龄建议：</b>%6"
               "       </div>"
               "       <div style='margin: 15px 0; font-size: 20px;'>"
               "           <b style='color: #4CAF50;'>性别建议：</b>%7"
               "       </div>"
               "   </div>"
               "</div>"
               "<hr style='border-color:rgba(255,255,255,0.2); margin:25px 0;'>"
               "<p style='color:#BDC3C7; font-style:italic; font-size: 18px; line-height: 1.8;'>%8</p>"
               "</div>"
               ).arg(info.name)
        .arg(QString::number(bmi, 'f', 1))
        .arg(evaluation)
        .arg(icon)
        .arg(bmi < 18.5 ? "#3498DB" :
                 bmi < 24 ? "#2ECC71" :
                 bmi < 28 ? "#F1C40F" :
                 "#E74C3C")  // 动态颜色
        .arg(ageAdvice)
        .arg(genderAdvice)
        .arg(advice);

}

void MainMenu::setupUI(const UserInfo &info)
{
    QWidget *centralWidget = new QWidget(this);
    QVBoxLayout *mainLayout = new QVBoxLayout(centralWidget);

    // 用户信息组
    QGroupBox *infoGroup = new QGroupBox("用户信息");
    QFormLayout *infoLayout = new QFormLayout;
    auto createLabel = [](const QString& text) {
        QLabel* label = new QLabel(text);
        label->setStyleSheet("font-size: 28px; color: white;"); // 主题绿色
        return label;
    };

    infoLayout->addRow("姓名:", createLabel(info.name));
    infoLayout->addRow("年龄:", createLabel(QString::number(info.age)));
    infoLayout->addRow("性别:", createLabel(info.gender));
    infoLayout->addRow("身高(cm):", createLabel(QString::number(info.height, 'f', 1)));
    infoLayout->addRow("体重(kg):", createLabel(QString::number(info.weight, 'f', 1)));

    infoGroup->setLayout(infoLayout);
    infoGroup->setStyleSheet("QGroupBox { background: rgba(40,40,40,150); font-size: 20px;font-family:华文行楷}"
                             "QLabel { color: white; }");
    QGraphicsDropShadowEffect *shadow = new QGraphicsDropShadowEffect();
    shadow->setBlurRadius(15);
    shadow->setColor(QColor(0, 0, 0, 160));
    shadow->setOffset(4, 4);
    infoGroup->setGraphicsEffect(shadow);

    infoLayout->setSpacing(10);
    infoLayout->setContentsMargins(15, 15, 15, 15);

    // 健康评估组
    QGroupBox *healthGroup = new QGroupBox("健康评估");
    QVBoxLayout *healthLayout = new QVBoxLayout;
    QProgressBar *bmiBar = new QProgressBar;
    bmiBar->setRange(0, 40); // BMI范围
    double bmi=info.weight/((info.height/100)*(info.height/100));
    bmiBar->setValue(bmi);
    bmiBar->setFormat("BMI: %v");
    bmiBar->setStyleSheet(QString(
                              "QProgressBar {"
                              "   border: 2px solid #34495E;"
                              "   border-radius: 10px;"
                              "   height: 40px;"
                              "   background: #2C3E50;"
                              "   text-align: center;"
                              "   color: white;"
                              "   font-size: 20px;"
                              "}"
                              "QProgressBar::chunk {"
                              "   background-color: %1;"
                              "   border-radius: 8px;"
                              "   border: 2px solid rgba(255,255,255,50);"
                              "}"  // 根据BMI值变化的颜色
                              ).arg(bmi < 18.5 ? "#3498DB" :  // 蓝色
                                       bmi < 24 ? "#2ECC71" :  // 绿色
                                       bmi < 28 ? "#F1C40F" :  // 黄色
                                       "#E74C3C"));            // 红色
    healthLayout->addWidget(bmiBar);
    QLabel *evaluationLabel = new QLabel(evaluateHealth(info));
    evaluationLabel->setTextFormat(Qt::RichText);
    evaluationLabel->setTextInteractionFlags(Qt::TextBrowserInteraction);
    evaluationLabel->setOpenExternalLinks(true);
    healthLayout->addWidget(evaluationLabel);

    healthGroup->setLayout(healthLayout);

    // 按钮区域
    QHBoxLayout *buttonLayout = new QHBoxLayout;
    QPushButton *exitButton = new QPushButton("退出");
    QGraphicsDropShadowEffect *btnShadow = new QGraphicsDropShadowEffect(exitButton);
    btnShadow->setBlurRadius(10);
    btnShadow->setColor(QColor(46, 204, 113, 100));
    btnShadow->setOffset(2, 2);
    exitButton->setGraphicsEffect(btnShadow);


    // 组合布局
    mainLayout->addWidget(infoGroup);
    mainLayout->addWidget(healthGroup);
    mainLayout->addLayout(buttonLayout);
    mainLayout->setContentsMargins(30, 20, 30, 20);  // 增加边距
    mainLayout->setSpacing(25);  // 增加组件间距

    // 使用弹性布局
    QHBoxLayout *contentLayout = new QHBoxLayout;
    contentLayout->addWidget(infoGroup, 1);  // 用户信息占1份
    contentLayout->addWidget(healthGroup, 2);  // 健康评估占2份
    mainLayout->addLayout(contentLayout);
    centralWidget->setLayout(mainLayout);
    buttonLayout->addWidget(exitButton);

    setCentralWidget(centralWidget);

    // 设置窗口属性
    setWindowTitle(info.name + "的健康管理");
    resize(900, 700);
    setFont(QFont("华文行楷", 25));

    // 连接信号槽
    connect(exitButton, &QPushButton::clicked, this, &QMainWindow::close);
}
