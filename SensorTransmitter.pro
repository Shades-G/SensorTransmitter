QT       += core gui network
QT += sql

greaterThan(QT_MAJOR_VERSION, 4): QT += widgets

CONFIG += c++17

# You can make your code fail to compile if it uses deprecated APIs.
# In order to do so, uncomment the following line.
#DEFINES += QT_DISABLE_DEPRECATED_BEFORE=0x060000    # disables all the APIs deprecated before Qt 6.0.0

SOURCES += \
    AIS/CAIS.cpp \
    AWOS/CMWV.cpp \
    AWOS/CXDR.cpp \
    ECHO/CECHO.cpp \
    GPS/CRMCView.cpp \
    GPS/GGA.cpp \
    GPS/GLL.cpp \
    GPS/ZDA.cpp \
    GlobalShipState.cpp \
    IBS/CIBS.cpp \
    LOG/CLOG.cpp \
    SimulatedTarget/SimulatedTarget.cpp \
    TCPSetting.cpp \
    UDPSetting.cpp \
    main.cpp \
    mainwindow.cpp

HEADERS += \
    AIS/CAIS.h \
    AWOS/CMWV.h \
    AWOS/CXDR.h \
    ECHO/CECHO.h \
    GPS/CRMCView.h \
    GPS/GGA.h \
    GPS/GLL.h \
    GPS/ZDA.h \
    GlobalShipState.h \
    IBS/CIBS.h \
    LOG/CLOG.h \
    NMEA_Utils.h \
    SimulatedTarget/SimulatedTarget.h \
    TCPSetting.h \
    UDPSetting.h \
    mainwindow.h

FORMS += \
    AIS/CAIS.ui \
    AWOS/CMWV.ui \
    AWOS/CXDR.ui \
    ECHO/CECHO.ui \
    GPS/CRMCView.ui \
    GPS/GGA.ui \
    GPS/GLL.ui \
    GPS/ZDA.ui \
    IBS/CIBS.ui \
    LOG/CLOG.ui \
    TCPSetting.ui \
    UDPSetting.ui \
    mainwindow.ui

# Default rules for deployment.
qnx: target.path = /tmp/$${TARGET}/bin
else: unix:!android: target.path = /opt/$${TARGET}/bin
!isEmpty(target.path): INSTALLS += target

DISTFILES += \
    .gitignore
