#ifndef TAKE_NEW_H
#define TAKE_NEW_H

#include <QWidget>

namespace Ui {
class take_new;
}

class take_new : public QWidget
{
    Q_OBJECT

public:
    explicit take_new(QWidget *parent = nullptr);
    ~take_new();

private slots:
    void on_input_yes_clicked();

    void on_input_cancel_clicked();

private:
    Ui::take_new *ui;
};

#endif // TAKE_NEW_H
