/********************************************************************************
** Form generated from reading UI file 'ZDA.ui'
**
** Created by: Qt User Interface Compiler version 6.10.1
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_ZDA_H
#define UI_ZDA_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QDateEdit>
#include <QtWidgets/QFrame>
#include <QtWidgets/QGroupBox>
#include <QtWidgets/QLabel>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QSpinBox>

QT_BEGIN_NAMESPACE

class Ui_ZDA
{
public:
    QGroupBox *groupBox;
    QSpinBox *hrs;
    QLabel *label_17;
    QSpinBox *min;
    QLabel *label_16;
    QSpinBox *sec;
    QLabel *label_15;
    QLabel *label;
    QLabel *label_2;
    QLabel *label_18;
    QLabel *label_19;
    QSpinBox *Zone_min;
    QSpinBox *Zone_hrs;
    QLabel *label_3;
    QDateEdit *dateEdit;
    QPushButton *ZDA_confirm;
    QPushButton *ZDA_cancel;

    void setupUi(QFrame *ZDA)
    {
        if (ZDA->objectName().isEmpty())
            ZDA->setObjectName("ZDA");
        ZDA->resize(700, 650);
        ZDA->setStyleSheet(QString::fromUtf8(""));
        groupBox = new QGroupBox(ZDA);
        groupBox->setObjectName("groupBox");
        groupBox->setGeometry(QRect(0, 0, 700, 361));
        groupBox->setStyleSheet(QString::fromUtf8(""));
        hrs = new QSpinBox(groupBox);
        hrs->setObjectName("hrs");
        hrs->setGeometry(QRect(220, 70, 71, 29));
        hrs->setAlignment(Qt::AlignmentFlag::AlignCenter);
        hrs->setMaximum(59);
        label_17 = new QLabel(groupBox);
        label_17->setObjectName("label_17");
        label_17->setGeometry(QRect(520, 40, 63, 20));
        min = new QSpinBox(groupBox);
        min->setObjectName("min");
        min->setGeometry(QRect(370, 70, 71, 29));
        min->setAlignment(Qt::AlignmentFlag::AlignCenter);
        min->setMaximum(59);
        label_16 = new QLabel(groupBox);
        label_16->setObjectName("label_16");
        label_16->setGeometry(QRect(370, 40, 63, 20));
        sec = new QSpinBox(groupBox);
        sec->setObjectName("sec");
        sec->setGeometry(QRect(520, 70, 71, 29));
        sec->setAlignment(Qt::AlignmentFlag::AlignCenter);
        sec->setMaximum(59);
        label_15 = new QLabel(groupBox);
        label_15->setObjectName("label_15");
        label_15->setGeometry(QRect(220, 40, 63, 20));
        label = new QLabel(groupBox);
        label->setObjectName("label");
        label->setGeometry(QRect(10, 80, 130, 20));
        label_2 = new QLabel(groupBox);
        label_2->setObjectName("label_2");
        label_2->setGeometry(QRect(10, 170, 63, 20));
        label_18 = new QLabel(groupBox);
        label_18->setObjectName("label_18");
        label_18->setGeometry(QRect(370, 140, 63, 20));
        label_19 = new QLabel(groupBox);
        label_19->setObjectName("label_19");
        label_19->setGeometry(QRect(220, 140, 63, 20));
        Zone_min = new QSpinBox(groupBox);
        Zone_min->setObjectName("Zone_min");
        Zone_min->setGeometry(QRect(370, 170, 71, 29));
        Zone_min->setAlignment(Qt::AlignmentFlag::AlignCenter);
        Zone_min->setMaximum(59);
        Zone_hrs = new QSpinBox(groupBox);
        Zone_hrs->setObjectName("Zone_hrs");
        Zone_hrs->setGeometry(QRect(220, 170, 71, 29));
        Zone_hrs->setAlignment(Qt::AlignmentFlag::AlignCenter);
        label_3 = new QLabel(groupBox);
        label_3->setObjectName("label_3");
        label_3->setGeometry(QRect(20, 240, 91, 20));
        dateEdit = new QDateEdit(groupBox);
        dateEdit->setObjectName("dateEdit");
        dateEdit->setGeometry(QRect(220, 230, 121, 29));
        ZDA_confirm = new QPushButton(groupBox);
        ZDA_confirm->setObjectName("ZDA_confirm");
        ZDA_confirm->setGeometry(QRect(170, 310, 84, 28));
        ZDA_cancel = new QPushButton(groupBox);
        ZDA_cancel->setObjectName("ZDA_cancel");
        ZDA_cancel->setGeometry(QRect(280, 310, 84, 28));

        retranslateUi(ZDA);

        QMetaObject::connectSlotsByName(ZDA);
    } // setupUi

    void retranslateUi(QFrame *ZDA)
    {
        ZDA->setWindowTitle(QCoreApplication::translate("ZDA", "Frame", nullptr));
        groupBox->setTitle(QString());
        label_17->setText(QCoreApplication::translate("ZDA", "SS(0-59)", nullptr));
        label_16->setText(QCoreApplication::translate("ZDA", "MM(0-59)", nullptr));
        label_15->setText(QCoreApplication::translate("ZDA", "HH(0-23)", nullptr));
        label->setText(QCoreApplication::translate("ZDA", "Observation Team", nullptr));
        label_2->setText(QCoreApplication::translate("ZDA", "Zone set", nullptr));
        label_18->setText(QCoreApplication::translate("ZDA", "MM(0-59)", nullptr));
        label_19->setText(QCoreApplication::translate("ZDA", "HH(0-23)", nullptr));
        label_3->setText(QCoreApplication::translate("ZDA", "Present Date", nullptr));
        ZDA_confirm->setText(QCoreApplication::translate("ZDA", "Confirm", nullptr));
        ZDA_cancel->setText(QCoreApplication::translate("ZDA", "Cancel", nullptr));
    } // retranslateUi

};

namespace Ui {
    class ZDA: public Ui_ZDA {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_ZDA_H
