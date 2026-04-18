#ifndef DIETPANEL_H
#define DIETPANEL_H

#include <QWidget>
#include <QTableWidget>
#include <QFile>
#include <QTextStream>
#include <QMessageBox>
#include <QJsonObject>
#include <QJsonArray>
#include <QJsonDocument>

namespace Ui {
class DietPanel;
}

class DietPanel : public QWidget
{
    Q_OBJECT

public:
    explicit DietPanel(QWidget *parent = nullptr);
    void loadSnackData();
    void initSnackTable();
    void calculateDailyCalories();
    void checkCalorieWarning();
    QJsonDocument loadRecipes(const QString &filename);
    QString recommendMeal(const QJsonArray &meals, double target);
    double m_dailyCalories;
    ~DietPanel();

private slots:
    void on_btnAddSnack_clicked();

    void on_refresh_clicked();

    void on_recommendButton_clicked();

private:
    Ui::DietPanel *ui;
};

#endif // DIETPANEL_H
