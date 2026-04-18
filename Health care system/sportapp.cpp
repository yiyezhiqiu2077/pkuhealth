#include "sportapp.h"
#include "sportwindow.h"
#include "infopanel.h"
SportApp::SportApp(QWidget *parent) : QWidget(parent) {

    setStyleSheet(R"(
    SportApp {
        background: qlineargradient(x1:0, y1:0, x2:1, y2:1,
            stop:0 #f0f2f5, stop:1 #e6e9ef);
        font-family: "华文行楷", "华文行楷";
    }
)");
    QPropertyAnimation* anim = new QPropertyAnimation(this, "windowOpacity");
    anim->setDuration(1000);
    anim->setStartValue(0);
    anim->setEndValue(1);
    anim->start();
    setContentsMargins(20, 20, 20, 20);
    loadUserData();
    QVBoxLayout *mainLayout = new QVBoxLayout(this);
    addUserInfoSection(mainLayout);
    addButtonSection(mainLayout);
    setWindowTitle("运动健康助手");
    setMinimumSize(400, 300);
}

void SportApp::loadUserData() {
    QString s=name0;
    QFile file(s);
    if (file.open(QIODevice::ReadOnly | QIODevice::Text)) {
        QTextStream in(&file);
        user.name = in.readLine();
        user.gender=in.readLine();
        user.age = in.readLine().toInt();
        user.height = in.readLine().toDouble();
        user.weight = in.readLine().toDouble();
        user.target = "减脂";
        file.close();
    } else {
        user = {"张三","男" ,25, 175.0, 68.0, "减脂"};
    }
}
void SportApp::addInfoRow(QGridLayout* grid, int row,
                          const QString& label, const QString& value,
                          const QFont& labelFont, const QFont& valueFont,
                          const QString& color) {
    QLabel* lbl = new QLabel(label);
    lbl->setFont(labelFont);
    lbl->setStyleSheet(QString("color: %1;").arg(color));

    QLabel* val = new QLabel(value);
    val->setFont(valueFont);
    val->setStyleSheet("color: #333333;");

    grid->addWidget(lbl, row, 0);
    grid->addWidget(val, row, 1);
}
void SportApp::addUserInfoSection(QVBoxLayout* layout) {
    QFrame* infoFrame = new QFrame;
    infoFrame->setStyleSheet(R"(
        QFrame {
            background: white;
            border-radius: 10px;
            padding: 15px;
            border: 1px solid #e0e0e0;
            box-shadow: 0 2px 4px rgba(0,0,0,0.1);
        }
    )");

    QGridLayout* grid = new QGridLayout(infoFrame);
    grid->setVerticalSpacing(10);
    grid->setHorizontalSpacing(30);

    QFont labelFont("华文行楷", 15, QFont::Medium);
    QFont valueFont("华文行楷", 18, QFont::Bold);

    addInfoRow(grid, 0, "👤 姓名", user.name, labelFont, valueFont, "#2196F3");
    addInfoRow(grid, 1, "性别", user.gender, labelFont, valueFont, "#9C27B0");
    addInfoRow(grid, 2, "🎂 年龄", QString::number(user.age), labelFont, valueFont, "#4CAF50");
    addInfoRow(grid, 3, "📏 身高", QString::number(user.height) + " cm", labelFont, valueFont, "#FF9800");
    addInfoRow(grid, 4, "⚖️ 体重", QString::number(user.weight) + " kg", labelFont, valueFont, "#9C27B0");

    // BMI计算和样式
    double bmi = user.weight / ((user.height/100) * (user.height/100));
    QString statusColor = "#4CAF50";
    if(bmi >= 25) statusColor = "#FF5722";
    else if(bmi >= 23) statusColor = "#FFC107";

    addInfoRow(grid, 5, "📊 BMI", QString::number(bmi, 'f', 1),
               labelFont, valueFont, statusColor);
    addInfoRow(grid, 6, "🎯 目标", user.target, labelFont, valueFont, "#2196F3");

    layout->addWidget(infoFrame);
}
void SportApp::addButtonSection(QVBoxLayout* layout) {
    QHBoxLayout* buttonLayout = new QHBoxLayout();
    buttonLayout->setContentsMargins(0, 20, 0, 0);

    auto createButton = [](const QString& text, const QString& color) {
        QPushButton* btn = new QPushButton(text);
        QColor baseColor(color);
        QColor lighterColor = baseColor.lighter(110);
        QColor darkerColor = baseColor.darker(120);
        btn->setMinimumSize(150, 45);
        btn->setStyleSheet(QString(R"(
            QPushButton {
                background-color: %1;
                color: white;
                border-radius: 8px;
                font: 华文行楷 14px;
                padding: 12px 24px;
                border: 2px solid %2;
            }
            QPushButton:hover {
                background-color: %2;
                transform: scale(1.05);
            }
            QPushButton:pressed {
                background-color: %3;
            }
        )").arg(baseColor.name()).arg(lighterColor.name()).arg(darkerColor.name()));
        return btn;
    };

    QPushButton* staBtn = createButton("🏃 开始运动", "#00C853");
     connect(staBtn,&QPushButton::clicked,this,&SportApp::onStartClicked);
    QGraphicsDropShadowEffect* shadowEffect = new QGraphicsDropShadowEffect;
    shadowEffect->setBlurRadius(15);
    shadowEffect->setOffset(3);
    shadowEffect->setColor(QColor(0, 0, 0, 60));
    staBtn->setGraphicsEffect(shadowEffect);

    buttonLayout->addStretch();
    buttonLayout->addWidget(staBtn);
    buttonLayout->addSpacing(20);

    buttonLayout->addStretch();

    layout->addLayout(buttonLayout);
}
void SportApp::onStartClicked() {
    SportWindow* spw=new SportWindow();
    spw->show();
}

void SportApp::onHistoryClicked() {
}
