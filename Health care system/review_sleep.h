#ifndef REVIEW_SLEEP_H
#define REVIEW_SLEEP_H

#include <QWidget>

namespace Ui {
class review_sleep;
}

class review_sleep : public QWidget
{
    Q_OBJECT

public:
    explicit review_sleep(QWidget *parent = nullptr);
    ~review_sleep();

private:
    Ui::review_sleep *ui;
};

#endif // REVIEW_SLEEP_H
