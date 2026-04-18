#ifndef MOOD_SLEEP_H
#define MOOD_SLEEP_H

#include <QMainWindow>
#include "ui_take_new.h"
#include "take_new.h"
#include "review_sleep.h"
#include "ui_review_sleep.h"
#include "mooddialog.h"
#include "ui_mooddialog.h"

QT_BEGIN_NAMESPACE
namespace Ui { class mood_sleep; }
QT_END_NAMESPACE

class mood_sleep : public QMainWindow
{
    Q_OBJECT

public:
    mood_sleep(QWidget *parent = nullptr);
    ~mood_sleep();

private slots:

    void on_take_new_sleep_clicked();

    void on_review_sleep_clicked();

    void on_take_mood_clicked();

private:
    Ui::mood_sleep *ui;
};
#endif // MOOD_SLEEP_H
