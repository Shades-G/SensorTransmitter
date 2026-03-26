#ifndef ZDA_H
#define ZDA_H

#include <QFrame>

namespace Ui {
class ZDA;
}

class ZDA : public QFrame
{
    Q_OBJECT

public:
    explicit ZDA(QWidget *parent = nullptr);
    ~ZDA();
    Ui::ZDA *ui;

private slots:
    void on_pushButton_clicked();

    void on_pushButton_2_clicked();

private:

};

#endif // ZDA_H
