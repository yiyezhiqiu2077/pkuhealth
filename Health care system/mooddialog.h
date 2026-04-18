#ifndef MOODDIALOG_H
#define MOODDIALOG_H

#include <QDialog>

namespace Ui {
class mooddialog;
}

class mooddialog : public QDialog
{
    Q_OBJECT

public:
    explicit mooddialog(QWidget *parent = nullptr);
    ~mooddialog();

private slots:
    void on_happyBtn_clicked();

    void on_goodBtn_clicked();

    void on_neutralBtn_clicked();

    void on_badBtn_clicked();

    void on_awfulBtn_clicked();

private:
    Ui::mooddialog *ui;
};

#endif // MOODDIALOG_H
