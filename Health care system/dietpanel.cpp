#include "dietpanel.h"
#include "ui_dietpanel.h"
#include  "newsnack.h"
#include"infopanel.h"
DietPanel::DietPanel(QWidget *parent)
    : QWidget(parent)
    , ui(new Ui::DietPanel)
{
    ui->setupUi(this);
    loadSnackData();
    calculateDailyCalories();
    checkCalorieWarning();
}

DietPanel::~DietPanel()
{
    delete ui;
}
void DietPanel::initSnackTable()
{
    QStringList headers;
    headers << "零食名称" << "热量(kcal)";
    ui->tableWidgetSnacks->setColumnCount(headers.size());
    ui->tableWidgetSnacks->setHorizontalHeaderLabels(headers);
    ui->tableWidgetSnacks->horizontalHeader()->setSectionResizeMode(QHeaderView::Stretch);
    ui->tableWidgetSnacks->setEditTriggers(QAbstractItemView::NoEditTriggers);

    loadSnackData();  // 加载历史数据
}
void DietPanel::calculateDailyCalories(){

    QString name;
    QString gender;
    int age;
    double height;
    double weight;
    QFile file(name0);
    if (!file.open(QIODevice::ReadOnly | QIODevice::Text)) {
        // 文件不存在或无法打开时静默失败（或弹窗提示）
        return;
    }
    QTextStream in(&file);
    while(!in.atEnd()) {
        name = in.readLine();
        gender=in.readLine();
        age = in.readLine().toInt();
        height = in.readLine().toDouble();
        weight = in.readLine().toDouble();
    }
    // QTextStream in(&file);
    // QString lastLine;

    // // 逐行读取，保留最后一行
    // while (!in.atEnd()) {
    //     lastLine = in.readLine();
    // }

    // file.close();

    // // 解析数据
    // if (!lastLine.isEmpty()) {
    //     QStringList fields = lastLine.split(",");
    //     if (fields.size() == 5) {  // 确保字段数量正确
    //         // 设置姓名
    //         bool ageOk;
    //         int age = fields[1].trimmed().toInt(&ageOk);

    //         // 设置性别
    //         bool isMale;
    //         QString gender = fields[2].trimmed();
    //         if (gender == "男") {
    //             isMale=1;
    //         } else if (gender == "女") {
    //             isMale=0;
    //         }

    //         // 设置身高
    //         bool heightOk;
    //         double height = fields[3].trimmed().toDouble(&heightOk);

    //         // 设置体重
    //         bool weightOk;
    //         double weight = fields[4].trimmed().toDouble(&weightOk);
    //         m_dailyCalories = isMale
    //                               ? 88.362 + (13.397 * weight) + (4.799 * height) - (5.677 * age)
    //                               : 447.593 + (9.247 * weight) + (3.098 * height) - (4.330 * age);
    //     }
    // }

    bool isMale;
    if (gender == "男") {
        isMale=1;
    } else if (gender == "女") {
        isMale=0;
    }

    // 设置身高
    m_dailyCalories = isMale
                          ? 88.362 + (13.397 * weight) + (4.799 * height) - (5.677 * age)
                          : 447.593 + (9.247 * weight) + (3.098 * height) - (4.330 * age);
}
void DietPanel::checkCalorieWarning()
{
    double totalSnackCal = 0;
    for(int i=0; i<ui->tableWidgetSnacks->rowCount(); ++i) {
        totalSnackCal += ui->tableWidgetSnacks->item(i, 1)->text().toDouble();
    }

    double allowed = m_dailyCalories * 0.1;  // 允许10%的热量来自零食

    if(totalSnackCal > allowed) {
        QString msg = QString("零食热量超标！当前：%1 卡路里（建议不超过 %2 卡路里）")
                          .arg(totalSnackCal).arg(allowed);
        ui->warninglabel->setText(msg);
    }
    else{
        QString msg = "零食热量正常";
        ui->warninglabel->setText(msg);
    }
}
QJsonDocument DietPanel::loadRecipes(const QString &filename) {
    QFile file(filename);
    if (!file.open(QIODevice::ReadOnly)) {
        QMessageBox::critical(this, "错误", "无法打开菜谱文件");
        return QJsonDocument();
    }
    return QJsonDocument::fromJson(file.readAll());
}


QString DietPanel::recommendMeal(const QJsonArray &meals, double target) {
    QStringList candidates;
    double minDiff = 10000;

    for (const auto &meal : meals) {
        QJsonObject obj = meal.toObject();
        double cal = obj["calories"].toDouble();
        if (qAbs(cal - target) < minDiff) {
            minDiff = qAbs(cal - target);
            candidates.clear();
            candidates << obj["description"].toString();
        } else if (qAbs(cal - target) == minDiff) {
            candidates << obj["description"].toString();
        }
    }
    return candidates.isEmpty() ? "无推荐" : candidates.at(rand() % candidates.size());
}

void DietPanel::on_recommendButton_clicked() {
    QJsonDocument doc = loadRecipes("recipes.json");
    if (doc.isNull()) return;

    double dailyCalories = m_dailyCalories * 1.2; // 假设活动系数1.2

    QJsonObject recipes = doc.object();
    QString breakfast = recommendMeal(recipes["breakfast"].toArray(), dailyCalories * 0.3);
    QString lunch = recommendMeal(recipes["lunch"].toArray(), dailyCalories * 0.4);
    QString dinner = recommendMeal(recipes["dinner"].toArray(), dailyCalories * 0.3);
    ui->recal->setText(QString("每日推荐摄入：%1 卡路里").arg(dailyCalories, 0, 'f', 0));
    ui->labelBreakfastContent->setText(breakfast);
    ui->labelLunchContent->setText(lunch);
    ui->labelDinnerContent->setText(dinner);
}
void DietPanel::loadSnackData()
{
    ui->tableWidgetSnacks->clear();
    // 设置表格列数和标题
    ui->tableWidgetSnacks->setColumnCount(2);
    ui->tableWidgetSnacks->setHorizontalHeaderLabels({"零食名称", "热量（卡路里）"});
    QFile file("snacks.txt");
    // if (!file.open(QIODevice::ReadOnly | QIODevice::Text)) {
    //     QMessageBox::warning(this, "错误", "无法打开文件：" + file.errorString());
    //     return;
    // }

    QTextStream in(&file);
    ui->tableWidgetSnacks->setRowCount(0); // 清空表格

    int row = 0;
    while (!in.atEnd()) {
        QString line = in.readLine().trimmed();
        if (line.isEmpty()) continue;

        QStringList fields = line.split(",");
        if (fields.size() != 2) {
            QMessageBox::warning(this, "格式错误", "无效数据行：" + line);
            continue;
        }

        // 插入新行
        ui->tableWidgetSnacks->insertRow(row);

        // 设置零食名称
        QTableWidgetItem *nameItem = new QTableWidgetItem(fields[0]);
        ui->tableWidgetSnacks->setItem(row, 0, nameItem);

        // 设置热量（转换为整数）
        bool ok;
        int calories = fields[1].toInt(&ok);
        if (ok) {
            QTableWidgetItem *caloriesItem = new QTableWidgetItem(QString::number(calories));
            ui->tableWidgetSnacks->setItem(row, 1, caloriesItem);
        } else {
            QMessageBox::warning(this, "格式错误", "无效热量值：" + fields[1]);
        }

        row++;
    }

    file.close();
    ui->tableWidgetSnacks->resizeColumnsToContents(); // 自动调整列宽
}
void DietPanel::on_btnAddSnack_clicked()
{
    NewSnack* newsnack=new NewSnack();
    newsnack->show();
}


void DietPanel::on_refresh_clicked()
{
    loadSnackData();
    checkCalorieWarning();
}

