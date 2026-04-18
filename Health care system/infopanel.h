#ifndef INFOPANEL_H
#define INFOPANEL_H

#include <QWidget>
#include <QSettings>
#include <QFile>
#include <QTextStream>
#include <QDebug>
extern QString name0;
namespace Ui {
class InfoPanel;
}

class InfoPanel : public QWidget
{
    Q_OBJECT

public:
    explicit InfoPanel(QWidget *parent = nullptr);
    ~InfoPanel();

    QString getName() const;
    QString getGender() const;
    // 对外接口
    void loadUserInfo();
    void saveUserInfo();

signals:
    void dataChanged();  // 数据修改信号

private slots:
    void on_saveButton_clicked();

private:
    Ui::InfoPanel *ui;
};

#endif // INFOPANEL_H
