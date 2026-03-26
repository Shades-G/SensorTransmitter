#ifndef GLOBALSHIPSTATE_H
#define GLOBALSHIPSTATE_H

#include <QObject>

class GlobalShipState : public QObject
{
    Q_OBJECT

public:
    explicit GlobalShipState(QObject *parent = nullptr);

public slots:
    void setLatDeg(double val);
    void setLatMin(double val);
    void setLonDeg(double val);
    void setLonMin(double val);
    void setSpeed(double val);
    void setCourse(double val);
    void setWaterSpeedLong(double val);
    void setWaterSpeedTrans(double val);
    void setGroundSpeedLong(double val);
    void setGroundSpeedTrans(double val);

signals:
    void latDegChanged(double val);
    void latMinChanged(double val);
    void lonDegChanged(double val);
    void lonMinChanged(double val);
    void speedChanged(double val);
    void courseChanged(double val);
    void waterSpeedLongChanged(double val);
    void waterSpeedTransChanged(double val);
    void groundSpeedLongChanged(double val);
    void groundSpeedTransChanged(double val);

private:
    double m_latDeg = 48.0;
    double m_latMin = 4.0;
    double m_lonDeg = 122.0;
    double m_lonMin = 55.0;
    double m_speed = 0.0;
    double m_course = 0.0;
    double m_waterSpeedLong = 0.0;
    double m_waterSpeedTrans = 0.0;
    double m_groundSpeedLong = 0.0;
    double m_groundSpeedTrans = 0.0;
};

#endif // GLOBALSHIPSTATE_H
