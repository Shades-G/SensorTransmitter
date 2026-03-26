#include "GlobalShipState.h"

GlobalShipState::GlobalShipState(QObject *parent) : QObject(parent) {}

void GlobalShipState::setLatDeg(double val) {
    if (m_latDeg == val) return;
    m_latDeg = val; emit latDegChanged(val);
}
void GlobalShipState::setLatMin(double val) {
    if (m_latMin == val) return;
    m_latMin = val; emit latMinChanged(val);
}
void GlobalShipState::setLonDeg(double val) {
    if (m_lonDeg == val) return;
    m_lonDeg = val; emit lonDegChanged(val);
}
void GlobalShipState::setLonMin(double val) {
    if (m_lonMin == val) return;
    m_lonMin = val; emit lonMinChanged(val);
}
void GlobalShipState::setSpeed(double val) {
    if (m_speed == val) return;
    m_speed = val; emit speedChanged(val);
}
void GlobalShipState::setCourse(double val) {
    if (m_course == val) return;
    m_course = val; emit courseChanged(val);
}
void GlobalShipState::setWaterSpeedLong(double val) {
    if (m_waterSpeedLong == val) return;
    m_waterSpeedLong = val; emit waterSpeedLongChanged(val);
}
void GlobalShipState::setWaterSpeedTrans(double val) {
    if (m_waterSpeedTrans == val) return;
    m_waterSpeedTrans = val; emit waterSpeedTransChanged(val);
}
void GlobalShipState::setGroundSpeedLong(double val) {
    if (m_groundSpeedLong == val) return;
    m_groundSpeedLong = val; emit groundSpeedLongChanged(val);
}
void GlobalShipState::setGroundSpeedTrans(double val) {
    if (m_groundSpeedTrans == val) return;
    m_groundSpeedTrans = val; emit groundSpeedTransChanged(val);
}
