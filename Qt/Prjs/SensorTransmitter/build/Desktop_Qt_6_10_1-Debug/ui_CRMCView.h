/********************************************************************************
** Form generated from reading UI file 'CRMCView.ui'
**
** Created by: Qt User Interface Compiler version 6.10.1
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_CRMCVIEW_H
#define UI_CRMCVIEW_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QButtonGroup>
#include <QtWidgets/QComboBox>
#include <QtWidgets/QDateEdit>
#include <QtWidgets/QDoubleSpinBox>
#include <QtWidgets/QFrame>
#include <QtWidgets/QGroupBox>
#include <QtWidgets/QHBoxLayout>
#include <QtWidgets/QLabel>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QRadioButton>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_CRMCView
{
public:
    QGroupBox *groupBox;
    QLabel *label_3;
    QLabel *label_7;
    QDoubleSpinBox *lat_deg_sb;
    QDoubleSpinBox *lon_deg_sb;
    QLabel *label_5;
    QDoubleSpinBox *lat_min_sb;
    QDoubleSpinBox *lon_min_sb;
    QLabel *label_2;
    QLabel *label_4;
    QLabel *label_8;
    QLabel *label_9;
    QLabel *label_6;
    QGroupBox *groupBox_2;
    QLabel *label_22;
    QLabel *label_19;
    QLabel *label_15;
    QDoubleSpinBox *mag_var_sb;
    QLabel *label_21;
    QLabel *label_16;
    QLabel *label_13;
    QDoubleSpinBox *course_overGround;
    QLabel *label_20;
    QDoubleSpinBox *UTC_hr_sb;
    QLabel *label_12;
    QDoubleSpinBox *speed_overGround;
    QLabel *label_17;
    QLabel *label_14;
    QDateEdit *RMC_dateEdit;
    QLabel *label_18;
    QDoubleSpinBox *UTC_min_sb;
    QGroupBox *groupBox_3;
    QWidget *layoutWidget;
    QHBoxLayout *horizontalLayout;
    QRadioButton *pos_valid_rb;
    QRadioButton *pos_invalid_rb;
    QGroupBox *groupBox_4;
    QWidget *layoutWidget1;
    QHBoxLayout *horizontalLayout_2;
    QRadioButton *mag_var_east;
    QRadioButton *mag_var_west;
    QComboBox *lat_dir_cb;
    QComboBox *lon_dir_cb;
    QPushButton *RMC_confirm;
    QPushButton *RMC_cancel;
    QRadioButton *RMC_on;
    QRadioButton *RMC_off;
    QButtonGroup *buttonGroup;

    void setupUi(QFrame *CRMCView)
    {
        if (CRMCView->objectName().isEmpty())
            CRMCView->setObjectName("CRMCView");
        CRMCView->setEnabled(true);
        CRMCView->resize(609, 606);
        CRMCView->setSizeIncrement(QSize(10, 10));
        CRMCView->setStyleSheet(QString::fromUtf8(""));
        groupBox = new QGroupBox(CRMCView);
        groupBox->setObjectName("groupBox");
        groupBox->setGeometry(QRect(30, 0, 541, 181));
        groupBox->setFlat(false);
        label_3 = new QLabel(groupBox);
        label_3->setObjectName("label_3");
        label_3->setGeometry(QRect(20, 130, 71, 20));
        label_7 = new QLabel(groupBox);
        label_7->setObjectName("label_7");
        label_7->setGeometry(QRect(290, 110, 111, 20));
        lat_deg_sb = new QDoubleSpinBox(groupBox);
        lat_deg_sb->setObjectName("lat_deg_sb");
        lat_deg_sb->setGeometry(QRect(120, 60, 91, 29));
        lat_deg_sb->setAlignment(Qt::AlignmentFlag::AlignCenter);
        lat_deg_sb->setDecimals(0);
        lat_deg_sb->setMaximum(90.000000000000000);
        lon_deg_sb = new QDoubleSpinBox(groupBox);
        lon_deg_sb->setObjectName("lon_deg_sb");
        lon_deg_sb->setGeometry(QRect(120, 130, 91, 29));
        lon_deg_sb->setAlignment(Qt::AlignmentFlag::AlignCenter);
        lon_deg_sb->setDecimals(0);
        lon_deg_sb->setMaximum(180.000000000000000);
        label_5 = new QLabel(groupBox);
        label_5->setObjectName("label_5");
        label_5->setGeometry(QRect(130, 110, 80, 20));
        lat_min_sb = new QDoubleSpinBox(groupBox);
        lat_min_sb->setObjectName("lat_min_sb");
        lat_min_sb->setGeometry(QRect(290, 60, 101, 29));
        lat_min_sb->setAlignment(Qt::AlignmentFlag::AlignCenter);
        lat_min_sb->setMinimum(-1.000000000000000);
        lat_min_sb->setMaximum(60.000000000000000);
        lon_min_sb = new QDoubleSpinBox(groupBox);
        lon_min_sb->setObjectName("lon_min_sb");
        lon_min_sb->setGeometry(QRect(290, 130, 101, 29));
        lon_min_sb->setAlignment(Qt::AlignmentFlag::AlignCenter);
        lon_min_sb->setMinimum(-1.000000000000000);
        lon_min_sb->setMaximum(53.000000000000000);
        label_2 = new QLabel(groupBox);
        label_2->setObjectName("label_2");
        label_2->setGeometry(QRect(20, 70, 63, 20));
        label_4 = new QLabel(groupBox);
        label_4->setObjectName("label_4");
        label_4->setGeometry(QRect(130, 40, 70, 20));
        label_8 = new QLabel(groupBox);
        label_8->setObjectName("label_8");
        label_8->setGeometry(QRect(460, 40, 63, 20));
        label_9 = new QLabel(groupBox);
        label_9->setObjectName("label_9");
        label_9->setGeometry(QRect(460, 110, 63, 20));
        label_6 = new QLabel(groupBox);
        label_6->setObjectName("label_6");
        label_6->setGeometry(QRect(290, 40, 111, 20));
        groupBox_2 = new QGroupBox(CRMCView);
        groupBox_2->setObjectName("groupBox_2");
        groupBox_2->setGeometry(QRect(30, 160, 541, 251));
        label_22 = new QLabel(groupBox_2);
        label_22->setObjectName("label_22");
        label_22->setGeometry(QRect(560, 70, 63, 20));
        label_19 = new QLabel(groupBox_2);
        label_19->setObjectName("label_19");
        label_19->setGeometry(QRect(360, 130, 91, 20));
        label_15 = new QLabel(groupBox_2);
        label_15->setObjectName("label_15");
        label_15->setGeometry(QRect(10, 160, 141, 20));
        mag_var_sb = new QDoubleSpinBox(groupBox_2);
        mag_var_sb->setObjectName("mag_var_sb");
        mag_var_sb->setGeometry(QRect(260, 190, 91, 29));
        label_21 = new QLabel(groupBox_2);
        label_21->setObjectName("label_21");
        label_21->setGeometry(QRect(360, 190, 81, 20));
        label_16 = new QLabel(groupBox_2);
        label_16->setObjectName("label_16");
        label_16->setGeometry(QRect(10, 190, 131, 20));
        label_13 = new QLabel(groupBox_2);
        label_13->setObjectName("label_13");
        label_13->setGeometry(QRect(10, 100, 161, 20));
        course_overGround = new QDoubleSpinBox(groupBox_2);
        course_overGround->setObjectName("course_overGround");
        course_overGround->setGeometry(QRect(260, 160, 91, 29));
        course_overGround->setMaximum(360.000000000000000);
        label_20 = new QLabel(groupBox_2);
        label_20->setObjectName("label_20");
        label_20->setGeometry(QRect(360, 160, 91, 20));
        UTC_hr_sb = new QDoubleSpinBox(groupBox_2);
        UTC_hr_sb->setObjectName("UTC_hr_sb");
        UTC_hr_sb->setGeometry(QRect(260, 90, 91, 31));
        UTC_hr_sb->setAlignment(Qt::AlignmentFlag::AlignCenter);
        label_12 = new QLabel(groupBox_2);
        label_12->setObjectName("label_12");
        label_12->setGeometry(QRect(10, 40, 91, 20));
        speed_overGround = new QDoubleSpinBox(groupBox_2);
        speed_overGround->setObjectName("speed_overGround");
        speed_overGround->setGeometry(QRect(260, 128, 91, 31));
        speed_overGround->setMaximum(100.000000000000000);
        label_17 = new QLabel(groupBox_2);
        label_17->setObjectName("label_17");
        label_17->setGeometry(QRect(410, 70, 81, 20));
        label_14 = new QLabel(groupBox_2);
        label_14->setObjectName("label_14");
        label_14->setGeometry(QRect(10, 130, 131, 20));
        RMC_dateEdit = new QDateEdit(groupBox_2);
        RMC_dateEdit->setObjectName("RMC_dateEdit");
        RMC_dateEdit->setGeometry(QRect(260, 40, 121, 29));
        label_18 = new QLabel(groupBox_2);
        label_18->setObjectName("label_18");
        label_18->setGeometry(QRect(260, 70, 71, 20));
        UTC_min_sb = new QDoubleSpinBox(groupBox_2);
        UTC_min_sb->setObjectName("UTC_min_sb");
        UTC_min_sb->setGeometry(QRect(410, 90, 91, 29));
        groupBox_3 = new QGroupBox(CRMCView);
        groupBox_3->setObjectName("groupBox_3");
        groupBox_3->setGeometry(QRect(29, 380, 541, 70));
        layoutWidget = new QWidget(groupBox_3);
        layoutWidget->setObjectName("layoutWidget");
        layoutWidget->setGeometry(QRect(121, 34, 221, 28));
        horizontalLayout = new QHBoxLayout(layoutWidget);
        horizontalLayout->setObjectName("horizontalLayout");
        horizontalLayout->setContentsMargins(0, 0, 0, 0);
        pos_valid_rb = new QRadioButton(layoutWidget);
        pos_valid_rb->setObjectName("pos_valid_rb");

        horizontalLayout->addWidget(pos_valid_rb);

        pos_invalid_rb = new QRadioButton(layoutWidget);
        pos_invalid_rb->setObjectName("pos_invalid_rb");

        horizontalLayout->addWidget(pos_invalid_rb);

        groupBox_4 = new QGroupBox(CRMCView);
        groupBox_4->setObjectName("groupBox_4");
        groupBox_4->setGeometry(QRect(29, 450, 541, 70));
        layoutWidget1 = new QWidget(groupBox_4);
        layoutWidget1->setObjectName("layoutWidget1");
        layoutWidget1->setGeometry(QRect(123, 36, 221, 28));
        horizontalLayout_2 = new QHBoxLayout(layoutWidget1);
        horizontalLayout_2->setObjectName("horizontalLayout_2");
        horizontalLayout_2->setContentsMargins(0, 0, 0, 0);
        mag_var_east = new QRadioButton(layoutWidget1);
        mag_var_east->setObjectName("mag_var_east");

        horizontalLayout_2->addWidget(mag_var_east);

        mag_var_west = new QRadioButton(layoutWidget1);
        mag_var_west->setObjectName("mag_var_west");

        horizontalLayout_2->addWidget(mag_var_west);

        lat_dir_cb = new QComboBox(CRMCView);
        lat_dir_cb->addItem(QString());
        lat_dir_cb->addItem(QString());
        lat_dir_cb->setObjectName("lat_dir_cb");
        lat_dir_cb->setGeometry(QRect(490, 60, 60, 26));
        lon_dir_cb = new QComboBox(CRMCView);
        lon_dir_cb->addItem(QString());
        lon_dir_cb->addItem(QString());
        lon_dir_cb->setObjectName("lon_dir_cb");
        lon_dir_cb->setGeometry(QRect(490, 130, 60, 26));
        RMC_confirm = new QPushButton(CRMCView);
        RMC_confirm->setObjectName("RMC_confirm");
        RMC_confirm->setGeometry(QRect(127, 569, 137, 26));
        RMC_cancel = new QPushButton(CRMCView);
        RMC_cancel->setObjectName("RMC_cancel");
        RMC_cancel->setGeometry(QRect(302, 570, 137, 26));
        RMC_on = new QRadioButton(CRMCView);
        buttonGroup = new QButtonGroup(CRMCView);
        buttonGroup->setObjectName("buttonGroup");
        buttonGroup->addButton(RMC_on);
        RMC_on->setObjectName("RMC_on");
        RMC_on->setGeometry(QRect(170, 530, 110, 23));
        RMC_off = new QRadioButton(CRMCView);
        buttonGroup->addButton(RMC_off);
        RMC_off->setObjectName("RMC_off");
        RMC_off->setGeometry(QRect(330, 530, 110, 23));

        retranslateUi(CRMCView);

        QMetaObject::connectSlotsByName(CRMCView);
    } // setupUi

    void retranslateUi(QFrame *CRMCView)
    {
        CRMCView->setWindowTitle(QCoreApplication::translate("CRMCView", "Frame", nullptr));
        groupBox->setTitle(QCoreApplication::translate("CRMCView", "Position", nullptr));
        label_3->setText(QCoreApplication::translate("CRMCView", "Longitude", nullptr));
        label_7->setText(QCoreApplication::translate("CRMCView", "MM.MM(59.59)", nullptr));
        label_5->setText(QCoreApplication::translate("CRMCView", "DD(0-180)", nullptr));
        label_2->setText(QCoreApplication::translate("CRMCView", "Latitude", nullptr));
        label_4->setText(QCoreApplication::translate("CRMCView", "DD(0-90)", nullptr));
        label_8->setText(QCoreApplication::translate("CRMCView", "Dir (N/S)", nullptr));
        label_9->setText(QCoreApplication::translate("CRMCView", " Dir (E/W)", nullptr));
        label_6->setText(QCoreApplication::translate("CRMCView", "MM.MM(59.59)", nullptr));
        groupBox_2->setTitle(QString());
        label_22->setText(QCoreApplication::translate("CRMCView", "SS(0-59)", nullptr));
        label_19->setText(QCoreApplication::translate("CRMCView", "Knots(0-100)", nullptr));
        label_15->setText(QCoreApplication::translate("CRMCView", "Course Over Ground", nullptr));
        label_21->setText(QCoreApplication::translate("CRMCView", "Deg (0-30)", nullptr));
        label_16->setText(QCoreApplication::translate("CRMCView", "Magnetic Variation", nullptr));
        label_13->setText(QCoreApplication::translate("CRMCView", "Observation Time(UTC)", nullptr));
        label_20->setText(QCoreApplication::translate("CRMCView", "Deg (0-360)", nullptr));
        label_12->setText(QCoreApplication::translate("CRMCView", "Present Date", nullptr));
        label_17->setText(QCoreApplication::translate("CRMCView", "MM(0-59)", nullptr));
        label_14->setText(QCoreApplication::translate("CRMCView", "Speed Over Ground", nullptr));
        label_18->setText(QCoreApplication::translate("CRMCView", "HH(0-23)", nullptr));
        groupBox_3->setTitle(QCoreApplication::translate("CRMCView", "Position", nullptr));
        pos_valid_rb->setText(QCoreApplication::translate("CRMCView", "Valid", nullptr));
        pos_invalid_rb->setText(QCoreApplication::translate("CRMCView", "Invalid", nullptr));
        groupBox_4->setTitle(QCoreApplication::translate("CRMCView", "Magnetic Variation Dir", nullptr));
        mag_var_east->setText(QCoreApplication::translate("CRMCView", "East", nullptr));
        mag_var_west->setText(QCoreApplication::translate("CRMCView", "West", nullptr));
        lat_dir_cb->setItemText(0, QCoreApplication::translate("CRMCView", "N", nullptr));
        lat_dir_cb->setItemText(1, QCoreApplication::translate("CRMCView", "S", nullptr));

        lon_dir_cb->setItemText(0, QCoreApplication::translate("CRMCView", "E", nullptr));
        lon_dir_cb->setItemText(1, QCoreApplication::translate("CRMCView", "W", nullptr));

        RMC_confirm->setText(QCoreApplication::translate("CRMCView", "Confirm", nullptr));
        RMC_cancel->setText(QCoreApplication::translate("CRMCView", "Cancel", nullptr));
        RMC_on->setText(QCoreApplication::translate("CRMCView", "ON", nullptr));
        RMC_off->setText(QCoreApplication::translate("CRMCView", "OFF", nullptr));
    } // retranslateUi

};

namespace Ui {
    class CRMCView: public Ui_CRMCView {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_CRMCVIEW_H
