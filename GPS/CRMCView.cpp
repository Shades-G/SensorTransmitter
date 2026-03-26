#include "CRMCView.h"
#include "ui_CRMCView.h"
#include <QMessageBox>
#include <qradiobutton.h>

CRMCView::CRMCView(QWidget *parent) :
    QFrame(parent),
    ui(new Ui::CRMCView)
{
    ui->setupUi(this);
}

CRMCView::~CRMCView()
{
    delete ui;
}

void CRMCView::on_radioButton_clicked()
{
    {
        if(ui->pos_valid_rb->isChecked()){
            QMessageBox::information(this,"Position Valid",ui->pos_valid_rb->text());
        }
    }
}

void CRMCView::on_radioButton_2_clicked()
{
    if(ui->pos_invalid_rb->isChecked()){
        QMessageBox::information(this,"Position Valid",ui->pos_invalid_rb->text());
    }
}

void CRMCView::on_radioButton_3_clicked()
{
    if(ui->mag_var_east->isChecked()){
        QMessageBox::information(this,"Magnetic Variation Direction",ui->mag_var_east->text());
    }
}



void CRMCView::on_radioButton_4_clicked()
{
    if(ui->mag_var_west->isChecked()){
        QMessageBox::information(this,"Magnetic Variation Direction",ui->mag_var_west->text());
    }
}

void CRMCView::on_pushButton_clicked()
{
    QMessageBox::StandardButton reply;
    reply=QMessageBox::question(this,"Confirmed","",QMessageBox::Yes|QMessageBox::No);
    if(reply==QMessageBox::Yes)
        QMessageBox::information(this,"This is Confirmed","");
}

void CRMCView::on_pushButton_2_clicked()
{
    QMessageBox::StandardButton reply;
    reply=QMessageBox::question(this,"Canceled","",QMessageBox::Yes|QMessageBox::No);
    if(reply==QMessageBox::Yes)
        QMessageBox::information(this,"This is Canceled","");
}
