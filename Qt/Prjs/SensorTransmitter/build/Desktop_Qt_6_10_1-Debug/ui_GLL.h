/********************************************************************************
** Form generated from reading UI file 'GLL.ui'
**
** Created by: Qt User Interface Compiler version 6.10.1
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_GLL_H
#define UI_GLL_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QButtonGroup>
#include <QtWidgets/QComboBox>
#include <QtWidgets/QDoubleSpinBox>
#include <QtWidgets/QFrame>
#include <QtWidgets/QGroupBox>
#include <QtWidgets/QLabel>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QRadioButton>
#include <QtWidgets/QSpinBox>

QT_BEGIN_NAMESPACE

class Ui_GLL
{
public:
    QGroupBox *groupBox;
    QDoubleSpinBox *lon_min_sb;
    QDoubleSpinBox *lat_deg_sb;
    QLabel *label_6;
    QLabel *label_8;
    QLabel *label_2;
    QLabel *label_4;
    QDoubleSpinBox *lat_min_sb;
    QLabel *label_3;
    QLabel *label_7;
    QComboBox *lat_dir_cb;
    QLabel *label_9;
    QLabel *label_5;
    QDoubleSpinBox *lon_deg_sb;
    QGroupBox *groupBox_2;
    QLabel *label;
    QLabel *label_12;
    QSpinBox *UTC_hr;
    QSpinBox *UTC_min;
    QSpinBox *UTC_sec;
    QComboBox *mode_cb;
    QLabel *label_15;
    QLabel *label_16;
    QLabel *label_17;
    QGroupBox *groupBox_3;
    QRadioButton *Status_valid_rb;
    QRadioButton *Status_invalid_rb;
    QRadioButton *GLL_on;
    QRadioButton *GLL_off;
    QComboBox *lon_dir_cb;
    QPushButton *GLL_confirm;
    QPushButton *GLL_cancel;
    QButtonGroup *buttonGroup;

    void setupUi(QFrame *GLL)
    {
        if (GLL->objectName().isEmpty())
            GLL->setObjectName("GLL");
        GLL->resize(700, 650);
        GLL->setStyleSheet(QString::fromUtf8(""));
        groupBox = new QGroupBox(GLL);
        groupBox->setObjectName("groupBox");
        groupBox->setGeometry(QRect(10, 10, 660, 160));
        lon_min_sb = new QDoubleSpinBox(groupBox);
        lon_min_sb->setObjectName("lon_min_sb");
        lon_min_sb->setGeometry(QRect(310, 117, 101, 30));
        lon_min_sb->setAlignment(Qt::AlignmentFlag::AlignCenter);
        lon_min_sb->setMinimum(-1.000000000000000);
        lon_min_sb->setMaximum(60.000000000000000);
        lat_deg_sb = new QDoubleSpinBox(groupBox);
        lat_deg_sb->setObjectName("lat_deg_sb");
        lat_deg_sb->setGeometry(QRect(130, 44, 91, 30));
        lat_deg_sb->setAlignment(Qt::AlignmentFlag::AlignCenter);
        lat_deg_sb->setDecimals(0);
        lat_deg_sb->setMaximum(90.000000000000000);
        label_6 = new QLabel(groupBox);
        label_6->setObjectName("label_6");
        label_6->setGeometry(QRect(310, 20, 111, 30));
        label_8 = new QLabel(groupBox);
        label_8->setObjectName("label_8");
        label_8->setGeometry(QRect(480, 20, 63, 30));
        label_2 = new QLabel(groupBox);
        label_2->setObjectName("label_2");
        label_2->setGeometry(QRect(40, 50, 63, 30));
        label_4 = new QLabel(groupBox);
        label_4->setObjectName("label_4");
        label_4->setGeometry(QRect(150, 20, 70, 30));
        lat_min_sb = new QDoubleSpinBox(groupBox);
        lat_min_sb->setObjectName("lat_min_sb");
        lat_min_sb->setGeometry(QRect(308, 42, 101, 30));
        lat_min_sb->setAlignment(Qt::AlignmentFlag::AlignCenter);
        lat_min_sb->setMinimum(-1.000000000000000);
        lat_min_sb->setMaximum(60.000000000000000);
        label_3 = new QLabel(groupBox);
        label_3->setObjectName("label_3");
        label_3->setGeometry(QRect(40, 110, 71, 30));
        label_7 = new QLabel(groupBox);
        label_7->setObjectName("label_7");
        label_7->setGeometry(QRect(310, 90, 111, 30));
        lat_dir_cb = new QComboBox(groupBox);
        lat_dir_cb->addItem(QString());
        lat_dir_cb->addItem(QString());
        lat_dir_cb->setObjectName("lat_dir_cb");
        lat_dir_cb->setGeometry(QRect(479, 42, 60, 30));
        label_9 = new QLabel(groupBox);
        label_9->setObjectName("label_9");
        label_9->setGeometry(QRect(480, 90, 63, 30));
        label_5 = new QLabel(groupBox);
        label_5->setObjectName("label_5");
        label_5->setGeometry(QRect(150, 100, 70, 20));
        lon_deg_sb = new QDoubleSpinBox(groupBox);
        lon_deg_sb->setObjectName("lon_deg_sb");
        lon_deg_sb->setGeometry(QRect(132, 120, 91, 30));
        lon_deg_sb->setAlignment(Qt::AlignmentFlag::AlignCenter);
        lon_deg_sb->setDecimals(0);
        lon_deg_sb->setMaximum(180.000000000000000);
        groupBox_2 = new QGroupBox(GLL);
        groupBox_2->setObjectName("groupBox_2");
        groupBox_2->setGeometry(QRect(10, 180, 660, 130));
        label = new QLabel(groupBox_2);
        label->setObjectName("label");
        label->setGeometry(QRect(20, 45, 111, 20));
        label_12 = new QLabel(groupBox_2);
        label_12->setObjectName("label_12");
        label_12->setGeometry(QRect(20, 95, 101, 20));
        UTC_hr = new QSpinBox(groupBox_2);
        UTC_hr->setObjectName("UTC_hr");
        UTC_hr->setGeometry(QRect(190, 45, 71, 29));
        UTC_hr->setAlignment(Qt::AlignmentFlag::AlignCenter);
        UTC_hr->setMaximum(23);
        UTC_min = new QSpinBox(groupBox_2);
        UTC_min->setObjectName("UTC_min");
        UTC_min->setGeometry(QRect(340, 45, 71, 29));
        UTC_min->setAlignment(Qt::AlignmentFlag::AlignCenter);
        UTC_min->setMaximum(59);
        UTC_sec = new QSpinBox(groupBox_2);
        UTC_sec->setObjectName("UTC_sec");
        UTC_sec->setGeometry(QRect(490, 45, 71, 29));
        UTC_sec->setAlignment(Qt::AlignmentFlag::AlignCenter);
        UTC_sec->setMaximum(59);
        mode_cb = new QComboBox(groupBox_2);
        mode_cb->addItem(QString());
        mode_cb->addItem(QString());
        mode_cb->addItem(QString());
        mode_cb->setObjectName("mode_cb");
        mode_cb->setGeometry(QRect(190, 91, 191, 30));
        label_15 = new QLabel(groupBox_2);
        label_15->setObjectName("label_15");
        label_15->setGeometry(QRect(190, 15, 63, 20));
        label_16 = new QLabel(groupBox_2);
        label_16->setObjectName("label_16");
        label_16->setGeometry(QRect(340, 15, 63, 20));
        label_17 = new QLabel(groupBox_2);
        label_17->setObjectName("label_17");
        label_17->setGeometry(QRect(490, 15, 63, 20));
        groupBox_3 = new QGroupBox(GLL);
        groupBox_3->setObjectName("groupBox_3");
        groupBox_3->setGeometry(QRect(10, 320, 660, 100));
        Status_valid_rb = new QRadioButton(groupBox_3);
        Status_valid_rb->setObjectName("Status_valid_rb");
        Status_valid_rb->setGeometry(QRect(180, 50, 106, 26));
        Status_invalid_rb = new QRadioButton(groupBox_3);
        Status_invalid_rb->setObjectName("Status_invalid_rb");
        Status_invalid_rb->setGeometry(QRect(320, 50, 106, 26));
        GLL_on = new QRadioButton(GLL);
        buttonGroup = new QButtonGroup(GLL);
        buttonGroup->setObjectName("buttonGroup");
        buttonGroup->addButton(GLL_on);
        GLL_on->setObjectName("GLL_on");
        GLL_on->setGeometry(QRect(180, 430, 110, 30));
        GLL_off = new QRadioButton(GLL);
        buttonGroup->addButton(GLL_off);
        GLL_off->setObjectName("GLL_off");
        GLL_off->setGeometry(QRect(370, 430, 110, 30));
        lon_dir_cb = new QComboBox(GLL);
        lon_dir_cb->addItem(QString());
        lon_dir_cb->addItem(QString());
        lon_dir_cb->setObjectName("lon_dir_cb");
        lon_dir_cb->setGeometry(QRect(488, 125, 60, 30));
        GLL_confirm = new QPushButton(GLL);
        GLL_confirm->setObjectName("GLL_confirm");
        GLL_confirm->setGeometry(QRect(150, 490, 120, 26));
        GLL_cancel = new QPushButton(GLL);
        GLL_cancel->setObjectName("GLL_cancel");
        GLL_cancel->setGeometry(QRect(350, 490, 110, 26));

        retranslateUi(GLL);

        QMetaObject::connectSlotsByName(GLL);
    } // setupUi

    void retranslateUi(QFrame *GLL)
    {
        GLL->setWindowTitle(QCoreApplication::translate("GLL", "Frame", nullptr));
        groupBox->setTitle(QCoreApplication::translate("GLL", "Position", nullptr));
        label_6->setText(QCoreApplication::translate("GLL", "MM.MM(59.59)", nullptr));
        label_8->setText(QCoreApplication::translate("GLL", "Dir(N/S)", nullptr));
        label_2->setText(QCoreApplication::translate("GLL", "Latitude", nullptr));
        label_4->setText(QCoreApplication::translate("GLL", "DD(0-90)", nullptr));
        label_3->setText(QCoreApplication::translate("GLL", "Longitude", nullptr));
        label_7->setText(QCoreApplication::translate("GLL", "MM.MM(59.59)", nullptr));
        lat_dir_cb->setItemText(0, QCoreApplication::translate("GLL", "N", nullptr));
        lat_dir_cb->setItemText(1, QCoreApplication::translate("GLL", "S", nullptr));

        label_9->setText(QCoreApplication::translate("GLL", "Dir(E/W)", nullptr));
        label_5->setText(QCoreApplication::translate("GLL", "DD(0-180)", nullptr));
        groupBox_2->setTitle(QString());
        label->setText(QCoreApplication::translate("GLL", "UTC Of Position", nullptr));
        label_12->setText(QCoreApplication::translate("GLL", "Mode indicator", nullptr));
        mode_cb->setItemText(0, QCoreApplication::translate("GLL", "Autonomous", nullptr));
        mode_cb->setItemText(1, QCoreApplication::translate("GLL", "Non-autonomous", nullptr));
        mode_cb->setItemText(2, QCoreApplication::translate("GLL", "Normal mode", nullptr));

        label_15->setText(QCoreApplication::translate("GLL", "HH(0-23)", nullptr));
        label_16->setText(QCoreApplication::translate("GLL", "MM(0-59)", nullptr));
        label_17->setText(QCoreApplication::translate("GLL", "SS(0-59)", nullptr));
        groupBox_3->setTitle(QCoreApplication::translate("GLL", "Status", nullptr));
        Status_valid_rb->setText(QCoreApplication::translate("GLL", "Valid", nullptr));
        Status_invalid_rb->setText(QCoreApplication::translate("GLL", "Invalid", nullptr));
        GLL_on->setText(QCoreApplication::translate("GLL", "ON", nullptr));
        GLL_off->setText(QCoreApplication::translate("GLL", "OFF", nullptr));
        lon_dir_cb->setItemText(0, QCoreApplication::translate("GLL", "E", nullptr));
        lon_dir_cb->setItemText(1, QCoreApplication::translate("GLL", "W", nullptr));

        GLL_confirm->setText(QCoreApplication::translate("GLL", "Confirm", nullptr));
        GLL_cancel->setText(QCoreApplication::translate("GLL", "Cancel", nullptr));
    } // retranslateUi

};

namespace Ui {
    class GLL: public Ui_GLL {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_GLL_H
