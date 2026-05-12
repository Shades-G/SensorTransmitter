/********************************************************************************
** Form generated from reading UI file 'GGA.ui'
**
** Created by: Qt User Interface Compiler version 6.10.1
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_GGA_H
#define UI_GGA_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QButtonGroup>
#include <QtWidgets/QComboBox>
#include <QtWidgets/QDoubleSpinBox>
#include <QtWidgets/QFrame>
#include <QtWidgets/QGroupBox>
#include <QtWidgets/QHBoxLayout>
#include <QtWidgets/QLabel>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QRadioButton>
#include <QtWidgets/QSpinBox>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_GGA
{
public:
    QGroupBox *groupBox;
    QDoubleSpinBox *lon_deg_sb;
    QDoubleSpinBox *lon_min_sb;
    QLabel *label_2;
    QDoubleSpinBox *lat_min_sb;
    QLabel *label_9;
    QLabel *label_4;
    QLabel *label_5;
    QDoubleSpinBox *lat_deg_sb;
    QLabel *label_6;
    QLabel *label_8;
    QLabel *label_7;
    QLabel *label_3;
    QComboBox *lat_dir_cb;
    QComboBox *comboBox_2;
    QLabel *label;
    QLabel *label_12;
    QLabel *label_13;
    QLabel *label_14;
    QLabel *label_15;
    QLabel *label_16;
    QLabel *label_17;
    QLabel *label_18;
    QSpinBox *UTC_hr;
    QSpinBox *UTC_min;
    QSpinBox *UTC_sec_sb;
    QSpinBox *horizontal_dilution;
    QSpinBox *antenna_alt;
    QSpinBox *geo_seperation;
    QComboBox *GPS_quality_cb;
    QSpinBox *age_of_diff_GPS;
    QSpinBox *num_of_satellites;
    QSpinBox *diff_ref_ID;
    QLabel *label_19;
    QLabel *label_20;
    QLabel *label_21;
    QLabel *label_22;
    QLabel *label_23;
    QLabel *label_24;
    QLabel *label_25;
    QLabel *label_26;
    QWidget *layoutWidget;
    QHBoxLayout *horizontalLayout;
    QPushButton *GGA_confirm;
    QPushButton *GGA_cancel;
    QLabel *label_28;
    QRadioButton *GGA_on;
    QRadioButton *GGA_off;
    QButtonGroup *buttonGroup;

    void setupUi(QFrame *GGA)
    {
        if (GGA->objectName().isEmpty())
            GGA->setObjectName("GGA");
        GGA->setEnabled(true);
        GGA->resize(900, 650);
        GGA->setStyleSheet(QString::fromUtf8(""));
        groupBox = new QGroupBox(GGA);
        groupBox->setObjectName("groupBox");
        groupBox->setEnabled(true);
        groupBox->setGeometry(QRect(20, 0, 671, 150));
        lon_deg_sb = new QDoubleSpinBox(groupBox);
        lon_deg_sb->setObjectName("lon_deg_sb");
        lon_deg_sb->setGeometry(QRect(160, 116, 91, 29));
        lon_deg_sb->setAlignment(Qt::AlignmentFlag::AlignCenter);
        lon_deg_sb->setDecimals(0);
        lon_deg_sb->setMaximum(180.000000000000000);
        lon_min_sb = new QDoubleSpinBox(groupBox);
        lon_min_sb->setObjectName("lon_min_sb");
        lon_min_sb->setGeometry(QRect(330, 116, 101, 29));
        lon_min_sb->setAlignment(Qt::AlignmentFlag::AlignCenter);
        lon_min_sb->setMinimum(-1.000000000000000);
        lon_min_sb->setMaximum(60.000000000000000);
        label_2 = new QLabel(groupBox);
        label_2->setObjectName("label_2");
        label_2->setGeometry(QRect(60, 56, 63, 20));
        lat_min_sb = new QDoubleSpinBox(groupBox);
        lat_min_sb->setObjectName("lat_min_sb");
        lat_min_sb->setGeometry(QRect(330, 46, 101, 29));
        lat_min_sb->setAlignment(Qt::AlignmentFlag::AlignCenter);
        lat_min_sb->setMinimum(-1.000000000000000);
        lat_min_sb->setMaximum(60.000000000000000);
        label_9 = new QLabel(groupBox);
        label_9->setObjectName("label_9");
        label_9->setGeometry(QRect(500, 96, 63, 20));
        label_4 = new QLabel(groupBox);
        label_4->setObjectName("label_4");
        label_4->setGeometry(QRect(170, 26, 70, 20));
        label_5 = new QLabel(groupBox);
        label_5->setObjectName("label_5");
        label_5->setGeometry(QRect(170, 96, 70, 20));
        lat_deg_sb = new QDoubleSpinBox(groupBox);
        lat_deg_sb->setObjectName("lat_deg_sb");
        lat_deg_sb->setGeometry(QRect(160, 46, 91, 29));
        lat_deg_sb->setAlignment(Qt::AlignmentFlag::AlignCenter);
        lat_deg_sb->setDecimals(0);
        lat_deg_sb->setMaximum(90.000000000000000);
        label_6 = new QLabel(groupBox);
        label_6->setObjectName("label_6");
        label_6->setGeometry(QRect(330, 26, 111, 20));
        label_8 = new QLabel(groupBox);
        label_8->setObjectName("label_8");
        label_8->setGeometry(QRect(500, 26, 63, 20));
        label_7 = new QLabel(groupBox);
        label_7->setObjectName("label_7");
        label_7->setGeometry(QRect(330, 96, 111, 20));
        label_3 = new QLabel(groupBox);
        label_3->setObjectName("label_3");
        label_3->setGeometry(QRect(60, 116, 71, 20));
        lat_dir_cb = new QComboBox(groupBox);
        lat_dir_cb->addItem(QString());
        lat_dir_cb->addItem(QString());
        lat_dir_cb->setObjectName("lat_dir_cb");
        lat_dir_cb->setGeometry(QRect(495, 44, 60, 26));
        comboBox_2 = new QComboBox(groupBox);
        comboBox_2->addItem(QString());
        comboBox_2->addItem(QString());
        comboBox_2->setObjectName("comboBox_2");
        comboBox_2->setGeometry(QRect(498, 118, 60, 26));
        label = new QLabel(GGA);
        label->setObjectName("label");
        label->setGeometry(QRect(23, 193, 106, 20));
        label_12 = new QLabel(GGA);
        label_12->setObjectName("label_12");
        label_12->setGeometry(QRect(23, 244, 220, 20));
        label_13 = new QLabel(GGA);
        label_13->setObjectName("label_13");
        label_13->setGeometry(QRect(23, 294, 320, 20));
        label_14 = new QLabel(GGA);
        label_14->setObjectName("label_14");
        label_14->setGeometry(QRect(23, 345, 140, 20));
        label_15 = new QLabel(GGA);
        label_15->setObjectName("label_15");
        label_15->setGeometry(QRect(23, 396, 160, 20));
        label_16 = new QLabel(GGA);
        label_16->setObjectName("label_16");
        label_16->setGeometry(QRect(23, 446, 200, 20));
        label_17 = new QLabel(GGA);
        label_17->setObjectName("label_17");
        label_17->setGeometry(QRect(23, 497, 150, 20));
        label_18 = new QLabel(GGA);
        label_18->setObjectName("label_18");
        label_18->setGeometry(QRect(23, 547, 220, 20));
        UTC_hr = new QSpinBox(GGA);
        UTC_hr->setObjectName("UTC_hr");
        UTC_hr->setGeometry(QRect(380, 190, 91, 29));
        UTC_hr->setAlignment(Qt::AlignmentFlag::AlignCenter);
        UTC_min = new QSpinBox(GGA);
        UTC_min->setObjectName("UTC_min");
        UTC_min->setGeometry(QRect(500, 190, 81, 29));
        UTC_min->setAlignment(Qt::AlignmentFlag::AlignCenter);
        UTC_sec_sb = new QSpinBox(GGA);
        UTC_sec_sb->setObjectName("UTC_sec_sb");
        UTC_sec_sb->setGeometry(QRect(610, 190, 81, 29));
        UTC_sec_sb->setAlignment(Qt::AlignmentFlag::AlignCenter);
        horizontal_dilution = new QSpinBox(GGA);
        horizontal_dilution->setObjectName("horizontal_dilution");
        horizontal_dilution->setGeometry(QRect(380, 240, 201, 29));
        horizontal_dilution->setAlignment(Qt::AlignmentFlag::AlignCenter);
        antenna_alt = new QSpinBox(GGA);
        antenna_alt->setObjectName("antenna_alt");
        antenna_alt->setGeometry(QRect(380, 290, 201, 29));
        antenna_alt->setAlignment(Qt::AlignmentFlag::AlignCenter);
        geo_seperation = new QSpinBox(GGA);
        geo_seperation->setObjectName("geo_seperation");
        geo_seperation->setGeometry(QRect(380, 340, 201, 29));
        geo_seperation->setAlignment(Qt::AlignmentFlag::AlignCenter);
        GPS_quality_cb = new QComboBox(GGA);
        GPS_quality_cb->addItem(QString());
        GPS_quality_cb->addItem(QString());
        GPS_quality_cb->addItem(QString());
        GPS_quality_cb->setObjectName("GPS_quality_cb");
        GPS_quality_cb->setGeometry(QRect(380, 390, 201, 28));
        age_of_diff_GPS = new QSpinBox(GGA);
        age_of_diff_GPS->setObjectName("age_of_diff_GPS");
        age_of_diff_GPS->setGeometry(QRect(380, 440, 201, 29));
        age_of_diff_GPS->setAlignment(Qt::AlignmentFlag::AlignCenter);
        num_of_satellites = new QSpinBox(GGA);
        num_of_satellites->setObjectName("num_of_satellites");
        num_of_satellites->setGeometry(QRect(380, 500, 201, 29));
        num_of_satellites->setAlignment(Qt::AlignmentFlag::AlignCenter);
        diff_ref_ID = new QSpinBox(GGA);
        diff_ref_ID->setObjectName("diff_ref_ID");
        diff_ref_ID->setGeometry(QRect(380, 550, 201, 29));
        diff_ref_ID->setAlignment(Qt::AlignmentFlag::AlignCenter);
        label_19 = new QLabel(GGA);
        label_19->setObjectName("label_19");
        label_19->setGeometry(QRect(380, 170, 63, 20));
        label_20 = new QLabel(GGA);
        label_20->setObjectName("label_20");
        label_20->setGeometry(QRect(500, 170, 71, 20));
        label_21 = new QLabel(GGA);
        label_21->setObjectName("label_21");
        label_21->setGeometry(QRect(616, 172, 63, 20));
        label_22 = new QLabel(GGA);
        label_22->setObjectName("label_22");
        label_22->setGeometry(QRect(600, 244, 63, 20));
        label_23 = new QLabel(GGA);
        label_23->setObjectName("label_23");
        label_23->setGeometry(QRect(600, 296, 63, 20));
        label_24 = new QLabel(GGA);
        label_24->setObjectName("label_24");
        label_24->setGeometry(QRect(600, 340, 91, 20));
        label_25 = new QLabel(GGA);
        label_25->setObjectName("label_25");
        label_25->setGeometry(QRect(600, 444, 91, 20));
        label_26 = new QLabel(GGA);
        label_26->setObjectName("label_26");
        label_26->setGeometry(QRect(604, 500, 63, 20));
        layoutWidget = new QWidget(GGA);
        layoutWidget->setObjectName("layoutWidget");
        layoutWidget->setGeometry(QRect(210, 620, 261, 30));
        horizontalLayout = new QHBoxLayout(layoutWidget);
        horizontalLayout->setObjectName("horizontalLayout");
        horizontalLayout->setContentsMargins(0, 0, 0, 0);
        GGA_confirm = new QPushButton(layoutWidget);
        GGA_confirm->setObjectName("GGA_confirm");

        horizontalLayout->addWidget(GGA_confirm);

        GGA_cancel = new QPushButton(layoutWidget);
        GGA_cancel->setObjectName("GGA_cancel");

        horizontalLayout->addWidget(GGA_cancel);

        label_28 = new QLabel(GGA);
        label_28->setObjectName("label_28");
        label_28->setGeometry(QRect(605, 560, 63, 20));
        GGA_on = new QRadioButton(GGA);
        buttonGroup = new QButtonGroup(GGA);
        buttonGroup->setObjectName("buttonGroup");
        buttonGroup->addButton(GGA_on);
        GGA_on->setObjectName("GGA_on");
        GGA_on->setGeometry(QRect(190, 590, 110, 23));
        GGA_off = new QRadioButton(GGA);
        buttonGroup->addButton(GGA_off);
        GGA_off->setObjectName("GGA_off");
        GGA_off->setGeometry(QRect(390, 590, 110, 23));

        retranslateUi(GGA);

        QMetaObject::connectSlotsByName(GGA);
    } // setupUi

    void retranslateUi(QFrame *GGA)
    {
        GGA->setWindowTitle(QCoreApplication::translate("GGA", "Frame", nullptr));
        groupBox->setTitle(QCoreApplication::translate("GGA", "Position", nullptr));
        label_2->setText(QCoreApplication::translate("GGA", "Latitude", nullptr));
        label_9->setText(QCoreApplication::translate("GGA", "Dir(E/W)", nullptr));
        label_4->setText(QCoreApplication::translate("GGA", "DD(0-90)", nullptr));
        label_5->setText(QCoreApplication::translate("GGA", "DD(0-180)", nullptr));
        label_6->setText(QCoreApplication::translate("GGA", "MM.MM(59.59)", nullptr));
        label_8->setText(QCoreApplication::translate("GGA", "Dir(N/S)", nullptr));
        label_7->setText(QCoreApplication::translate("GGA", "MM.MM(59.59)", nullptr));
        label_3->setText(QCoreApplication::translate("GGA", "Longitude", nullptr));
        lat_dir_cb->setItemText(0, QCoreApplication::translate("GGA", "N", nullptr));
        lat_dir_cb->setItemText(1, QCoreApplication::translate("GGA", "S", nullptr));

        comboBox_2->setItemText(0, QCoreApplication::translate("GGA", "E", nullptr));
        comboBox_2->setItemText(1, QCoreApplication::translate("GGA", "W", nullptr));

        label->setText(QCoreApplication::translate("GGA", "UTC Of Position", nullptr));
        label_12->setText(QCoreApplication::translate("GGA", "Horizontal Dilution Of Precision", nullptr));
        label_13->setText(QCoreApplication::translate("GGA", "Antenna Altitude Above/below Mean Sea Level", nullptr));
        label_14->setText(QCoreApplication::translate("GGA", "Geoldal Seperation", nullptr));
        label_15->setText(QCoreApplication::translate("GGA", "GPS Quality Indicator", nullptr));
        label_16->setText(QCoreApplication::translate("GGA", "Age of Differential GPS Data", nullptr));
        label_17->setText(QCoreApplication::translate("GGA", "Number of Satellites", nullptr));
        label_18->setText(QCoreApplication::translate("GGA", "Diffrential Reference Station ID", nullptr));
        GPS_quality_cb->setItemText(0, QCoreApplication::translate("GGA", "Select", nullptr));
        GPS_quality_cb->setItemText(1, QCoreApplication::translate("GGA", "Fix not availabel or invalid", nullptr));
        GPS_quality_cb->setItemText(2, QCoreApplication::translate("GGA", "Fix availabel or valid", nullptr));

        label_19->setText(QCoreApplication::translate("GGA", "HH(0-23)", nullptr));
        label_20->setText(QCoreApplication::translate("GGA", "MM(0-59)", nullptr));
        label_21->setText(QCoreApplication::translate("GGA", "SS(0-59)", nullptr));
        label_22->setText(QCoreApplication::translate("GGA", "(0-1)", nullptr));
        label_23->setText(QCoreApplication::translate("GGA", "M(0-100)", nullptr));
        label_24->setText(QCoreApplication::translate("GGA", "M(-100-100)", nullptr));
        label_25->setText(QCoreApplication::translate("GGA", "Sec(0-1000)", nullptr));
        label_26->setText(QCoreApplication::translate("GGA", "(0-12)", nullptr));
        GGA_confirm->setText(QCoreApplication::translate("GGA", "Confirm", nullptr));
        GGA_cancel->setText(QCoreApplication::translate("GGA", "Cancel", nullptr));
        label_28->setText(QCoreApplication::translate("GGA", "(0-12)", nullptr));
        GGA_on->setText(QCoreApplication::translate("GGA", "ON", nullptr));
        GGA_off->setText(QCoreApplication::translate("GGA", "OFF", nullptr));
    } // retranslateUi

};

namespace Ui {
    class GGA: public Ui_GGA {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_GGA_H
