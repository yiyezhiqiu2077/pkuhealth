#ifndef SPORTDIALOG_H
#define SPORTDIALOG_H

#include <QDialog>
#include <QLineEdit>
#include <QFormLayout>
#include <QDialogButtonBox>
#include<QPushButton>
class SportDialog : public QDialog {
    Q_OBJECT
public:
    explicit SportDialog(QWidget *parent = nullptr);
    void getData(int &duration, QString &type) const;

private:
    QLineEdit *durationEdit;
    QLineEdit *typeEdit;
};

#endif // SPORTDIALOG_H
