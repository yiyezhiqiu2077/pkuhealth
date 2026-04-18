#ifndef MOOD_H
#define MOOD_H

#include <QWidget>

namespace Ui {
class mood;
}

class mood : public QWidget
{
    Q_OBJECT

public:
    explicit mood(QWidget *parent = nullptr);
    ~mood();

private slots:

private:
    Ui::mood *ui;
};

#endif // MOOD_H
