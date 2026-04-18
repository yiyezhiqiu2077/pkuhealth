#include "infopanel.h"
#include "ui_infopanel.h"
#include "mainwindow.h"
QString name0="a";
InfoPanel::InfoPanel(QWidget *parent) :
    QWidget(parent),
    ui(new Ui::InfoPanel)
{
    ui->setupUi(this);
}

InfoPanel::~InfoPanel()
{
    delete ui;
}

QString InfoPanel::getName() const
{
    return ui->nameEdit->text().trimmed();
}

QString InfoPanel::getGender() const
{
    return ui->maleRadio->isChecked() ? "男" : "女";
}
void InfoPanel::loadUserInfo()
{

   name0 = name0+".txt";
    QFile file(name0);
    if (!file.open(QIODevice::ReadOnly | QIODevice::Text)) {
        // 文件不存在或无法打开时静默失败（或弹窗提示）
        return;
    }

    QTextStream in(&file);
    QString lastLine;

    // 逐行读取，保留最后一行
    while (!in.atEnd()) {
        lastLine = in.readLine();
    }

    file.close();

    // 解析数据
    if (!lastLine.isEmpty()) {
        QStringList fields = lastLine.split(",");
        if (fields.size() == 5) {  // 确保字段数量正确
            // 设置姓名
            ui->nameEdit->setText(fields[0].trimmed());

            // 设置年龄
            bool ageOk;
            int age = fields[1].trimmed().toInt(&ageOk);
            if (ageOk) ui->ageSpinBox->setValue(age);

            // 设置性别
            QString gender = fields[2].trimmed();
            if (gender == "男") {
                ui->maleRadio->setChecked(true);
            } else if (gender == "女") {
                ui->femaleRadio->setChecked(true);
            }

            // 设置身高
            bool heightOk;
            double height = fields[3].trimmed().toDouble(&heightOk);
            if (heightOk) ui->heightSpinBox->setValue(height);

            // 设置体重
            bool weightOk;
            double weight = fields[4].trimmed().toDouble(&weightOk);
            if (weightOk) ui->heightSpinBox->setValue(weight);
        }
    }
    // ui->ageSpinBox->setValue(settings.value("UserInfo/Age", 25).toInt());
    // ui->heightSpinBox->setValue(settings.value("UserInfo/Height", 170.0).toDouble());
    // ui->weightSpinBox->setValue(settings.value("UserInfo/Weight", 65.0).toDouble());
}

void InfoPanel::saveUserInfo()
{
    QString name = ui->nameEdit->text();

    QString gender = ui->maleRadio->isChecked()?"男":"女";
    int age = ui->ageSpinBox->value();
    double height = ui->heightSpinBox->value();
    double weight = ui->weightSpinBox->value();
    if (name.isEmpty()) {
        QMessageBox::warning(this, "错误", "姓名不能为空！");
        return;
    }

     name0= name+".txt";
    QFile file(name0);
    if (!file.open(QIODevice::WriteOnly | QIODevice::Text)) {
        QMessageBox::critical(this, "错误", "无法打开文件：" + file.errorString());
        return;
    }

    QTextStream out(&file);
    out << name << "\n"
        << gender << "\n"
        << age << "\n"
        << height << "\n"
        << weight << "\n";

    file.close();

    QMessageBox::information(this, "成功", "数据已保存！");
    emit dataChanged();  // 触发数据变更信号


}

void InfoPanel::on_saveButton_clicked()
{
    saveUserInfo();
    MainWindow *neww=new MainWindow;
    neww->show();
    neww->turnsecond();
    this->close();
}

