#include "newsnack.h"
#include "ui_newsnack.h"
#include<qsettings.h>

NewSnack::NewSnack(QWidget *parent)
    : QWidget(parent)
    , ui(new Ui::NewSnack)
{
    ui->setupUi(this);
}

NewSnack::~NewSnack()
{
    delete ui;
}
void NewSnack::savesnack()
{
    QString name = ui->nameEdit->text().trimmed();
    int calories = ui->cal->value();

    // 2. 数据校验
    if (name.isEmpty()) {
        QMessageBox::warning(this, "错误", "零食名称不能为空！");
        return;
    }
    if (calories <= 0) {
        QMessageBox::warning(this, "错误", "热量必须为正整数！");
        return;
    }

    // 3. 打开文件（追加模式）
    QFile file("snacks.txt");
    if (!file.open(QIODevice::WriteOnly |QIODevice::Append | QIODevice::Text)) {
        QMessageBox::critical(this, "错误", "无法保存文件：" + file.errorString());
        return;
    }

    // 4. 写入数据（格式：名称 + 分隔符 + 热量 + 换行）
    QTextStream out(&file);
    out << name << "," << calories << "\n";  // 使用空格分隔
    // 或者使用自定义分隔符：
    // out << name << "|" << calories << "\n";

    file.close();

    // 5. 清空输入框
    ui->nameEdit->clear();
    ui->cal->setValue(0);

    // 6. 提示成功
    QMessageBox::information(this, "成功", "数据已保存到 snacks.txt！");
}
void NewSnack::on_pushButton_clicked()
{
    savesnack();
    this->close();
}

