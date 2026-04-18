#ifndef NEWSNACK_H
#define NEWSNACK_H

#include <QWidget>
#include <QTableWidget>
#include <QFile>
#include <QTextStream>
#include <QMessageBox>
namespace Ui {
class NewSnack;
}

class NewSnack : public QWidget
{
    Q_OBJECT

public:
    explicit NewSnack(QWidget *parent = nullptr);
    void savesnack();
    ~NewSnack();

private slots:
    void on_pushButton_clicked();

private:
    Ui::NewSnack *ui;
};

#endif // NEWSNACK_H
