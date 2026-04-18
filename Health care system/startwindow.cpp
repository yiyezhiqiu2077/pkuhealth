#include "startwindow.h"
#include"infopanel.h"
#include <QInputDialog>
#include <QMessageBox>
#include"mainwindow.h"
startwindow::startwindow(QWidget *parent)
    :QMainWindow(parent)
{
        // 主布局
         QWidget *centralWidget = new QWidget(this);
        QVBoxLayout *mainLayout = new QVBoxLayout(centralWidget);

        // ========== 标题标签 ==========
        titleLabel = new QLabel("健康管理系统");
        QFont titleFont("华文行楷", 50, QFont::Bold);
        titleLabel->setFont(titleFont);
        titleLabel->setAlignment(Qt::AlignCenter);

        titleLabel->setStyleSheet(
            "QLabel {"
            "   color: #2c3e50;"
            "   padding: 15px;"
            "   background: qradialgradient(cx:0.5, cy:0.5, radius: 0.5, fx:0.5, fy:0.5,"
            "               stop:0 white, stop:1 #f8f9fa);"
            "   border-radius: 15px;"
            "}"
            );

        // ========== 按钮创建 ==========
        QWidget *buttonContainer = new QWidget();
        QVBoxLayout *buttonLayout = new QVBoxLayout(buttonContainer);
        buttonLayout->setSpacing(40);
        newButton = createButton("新的开始", "黑色");
        loadButton = createButton("读取存档", "黑色");
        connect(newButton,&QPushButton::clicked,this,&startwindow::openinfopanel);
        connect(loadButton,&QPushButton::clicked,this,&startwindow::readload);
        buttonLayout->addWidget(newButton);
        buttonLayout->addWidget(loadButton);
        buttonContainer->setFixedWidth(300);

        // ========== 组合布局 ==========
        mainLayout->addWidget(titleLabel);
        mainLayout->addWidget(buttonContainer, 0, Qt::AlignCenter);
        mainLayout->setContentsMargins(40, 40, 40, 40);
        mainLayout->setSpacing(40);

        centralWidget->setLayout(mainLayout);
        setCentralWidget(centralWidget);
        setStyleSheet(
            "QWidget {"
            "   background: qlineargradient(x1:0, y1:0, x2:1, y2:1,"
            "               stop:0 #f8f9fa, stop:1 #e9ecef);"
            "}"
            );

        setWindowTitle("健康管理系统 v1.0");
        resize(800, 600);

    }
QPushButton* startwindow::createButton(const QString &text, const QString &color) {
    QPushButton *btn = new QPushButton(text);
    btn->setFixedSize(210, 70);
    btn->setStyleSheet(
        QString(
            "QPushButton {"
            "   font-family: 华文行楷;"
            "   font-size: 30px;"
            "   color: white;"
            "   background-color: %1;"
            "   border: none;"
            "   border-radius: 15px;"
            "   padding: 10px;"
            "}"
            "QPushButton:hover {"
            "   background-color: %2;"
            "   transform: translateY(-2px);"
            "}"
            "QPushButton:pressed {"
            "   background-color: %3;"
            "}"
            ).arg(color)
            .arg(QColor(color).lighter(110).name())
            .arg(QColor(color).darker(110).name())
        );
    return btn;
}
void startwindow::openinfopanel(){
    InfoPanel* newi=new InfoPanel();
    newi->show();

}
void startwindow::readload(){
    QInputDialog inputDialog(this);
    inputDialog.setWindowTitle(tr("输入姓名"));
    inputDialog.setLabelText(tr("请输入您的姓名:"));
    inputDialog.setStyleSheet(
        "QDialog { background-color:black; }"
        "QLabel { font-family: '华文行楷'; font-size: 30px; color: #333; }"
        "QLineEdit { font-family: '华文行楷'; font-size: 30px; color:black;padding: 5px; border: 1px solid #ccc; border-radius: 3px; }"
        "QPushButton { font-family: '华文行楷'; font-size: 30px; background-color: black; color: white; border: none; padding: 5px 10px; border-radius: 3px; }"
        "QPushButton:hover { background-color: #45a049; }"
        );

    bool ok = (inputDialog.exec() == QDialog::Accepted);
    QString name = inputDialog.textValue();

    if (ok && !name.isEmpty()) {
        QMessageBox msgBox(this);
        msgBox.setWindowTitle(tr("欢迎"));
        msgBox.setText(tr("你好, %1!").arg(name));
        msgBox.setStyleSheet(
            "QMessageBox { background-color: black; }"
            "QLabel { font-family: '华文行楷'; font-size: 30px; color: black; }"
            "QPushButton { font-family: '华文行楷'; font-size: 30px; background-color: black; color: white; border: none; padding: 5px 10px; border-radius: 3px; }"
            "QPushButton:hover { background-color: #45a049; }"
            );
        msgBox.exec();
        name0=name+".txt";
        MainWindow *neww=new MainWindow;
        neww->show();
        neww->turnsecond();
        this->close();
    }

}
