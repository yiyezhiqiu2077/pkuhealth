#include "sportdialog.h"

SportDialog::SportDialog(QWidget *parent) : QDialog(parent) {
    setWindowTitle("运动记录");
    setFixedSize(400, 200);
    QFormLayout *layout = new QFormLayout(this);


    durationEdit = new QLineEdit(this);
    typeEdit = new QLineEdit(this);
    durationEdit->setStyleSheet("QLineEdit { padding: 5px; border: 1px solid #A8A8A8; border-radius: 5px; }");
    typeEdit->setStyleSheet("QLineEdit { padding: 5px; border: 1px solid #A8A8A8; border-radius: 5px; }");

    layout->addRow("运动时长（分钟）:", durationEdit);
    layout->addRow("运动类型:", typeEdit);

    QDialogButtonBox *buttons = new QDialogButtonBox(
        QDialogButtonBox::Ok | QDialogButtonBox::Cancel,
        this
        );

    buttons->button(QDialogButtonBox::Ok)->setStyleSheet("font-family:华文行楷;font-size: 30px;background-color: #4CAF50; color: white; border-radius: 5px; padding: 5px;");
    buttons->button(QDialogButtonBox::Cancel)->setStyleSheet("font-family:华文行楷;font-size: 30px;background-color: #F44336; color: white; border-radius: 5px; padding: 5px;");

    layout->addRow(buttons);
    connect(buttons, &QDialogButtonBox::accepted, this, &QDialog::accept);
    connect(buttons, &QDialogButtonBox::rejected, this, &QDialog::reject);
    layout->setSpacing(15);
    layout->setContentsMargins(20, 20, 20, 20);
    QFont font("华文行楷", 20);
    this->setFont(font);
}


void SportDialog::getData(int &duration, QString &type) const {
    duration = durationEdit->text().toInt();
    type = typeEdit->text();
}
