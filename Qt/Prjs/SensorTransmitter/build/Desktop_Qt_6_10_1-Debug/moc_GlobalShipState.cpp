/****************************************************************************
** Meta object code from reading C++ file 'GlobalShipState.h'
**
** Created by: The Qt Meta Object Compiler version 69 (Qt 6.10.1)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include "../../../SensorTransmitter /GlobalShipState.h"
#include <QtCore/qmetatype.h>

#include <QtCore/qtmochelpers.h>

#include <memory>


#include <QtCore/qxptype_traits.h>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'GlobalShipState.h' doesn't include <QObject>."
#elif Q_MOC_OUTPUT_REVISION != 69
#error "This file was generated using the moc from 6.10.1. It"
#error "cannot be used with the include files from this version of Qt."
#error "(The moc has changed too much.)"
#endif

#ifndef Q_CONSTINIT
#define Q_CONSTINIT
#endif

QT_WARNING_PUSH
QT_WARNING_DISABLE_DEPRECATED
QT_WARNING_DISABLE_GCC("-Wuseless-cast")
namespace {
struct qt_meta_tag_ZN15GlobalShipStateE_t {};
} // unnamed namespace

template <> constexpr inline auto GlobalShipState::qt_create_metaobjectdata<qt_meta_tag_ZN15GlobalShipStateE_t>()
{
    namespace QMC = QtMocConstants;
    QtMocHelpers::StringRefStorage qt_stringData {
        "GlobalShipState",
        "latDegChanged",
        "",
        "val",
        "latMinChanged",
        "lonDegChanged",
        "lonMinChanged",
        "speedChanged",
        "courseChanged",
        "waterSpeedLongChanged",
        "waterSpeedTransChanged",
        "groundSpeedLongChanged",
        "groundSpeedTransChanged",
        "tickKinematics",
        "setLatDeg",
        "setLatMin",
        "setLonDeg",
        "setLonMin",
        "setSpeed",
        "setCourse",
        "setWaterSpeedLong",
        "setWaterSpeedTrans",
        "setGroundSpeedLong",
        "setGroundSpeedTrans"
    };

    QtMocHelpers::UintData qt_methods {
        // Signal 'latDegChanged'
        QtMocHelpers::SignalData<void(double)>(1, 2, QMC::AccessPublic, QMetaType::Void, {{
            { QMetaType::Double, 3 },
        }}),
        // Signal 'latMinChanged'
        QtMocHelpers::SignalData<void(double)>(4, 2, QMC::AccessPublic, QMetaType::Void, {{
            { QMetaType::Double, 3 },
        }}),
        // Signal 'lonDegChanged'
        QtMocHelpers::SignalData<void(double)>(5, 2, QMC::AccessPublic, QMetaType::Void, {{
            { QMetaType::Double, 3 },
        }}),
        // Signal 'lonMinChanged'
        QtMocHelpers::SignalData<void(double)>(6, 2, QMC::AccessPublic, QMetaType::Void, {{
            { QMetaType::Double, 3 },
        }}),
        // Signal 'speedChanged'
        QtMocHelpers::SignalData<void(double)>(7, 2, QMC::AccessPublic, QMetaType::Void, {{
            { QMetaType::Double, 3 },
        }}),
        // Signal 'courseChanged'
        QtMocHelpers::SignalData<void(double)>(8, 2, QMC::AccessPublic, QMetaType::Void, {{
            { QMetaType::Double, 3 },
        }}),
        // Signal 'waterSpeedLongChanged'
        QtMocHelpers::SignalData<void(double)>(9, 2, QMC::AccessPublic, QMetaType::Void, {{
            { QMetaType::Double, 3 },
        }}),
        // Signal 'waterSpeedTransChanged'
        QtMocHelpers::SignalData<void(double)>(10, 2, QMC::AccessPublic, QMetaType::Void, {{
            { QMetaType::Double, 3 },
        }}),
        // Signal 'groundSpeedLongChanged'
        QtMocHelpers::SignalData<void(double)>(11, 2, QMC::AccessPublic, QMetaType::Void, {{
            { QMetaType::Double, 3 },
        }}),
        // Signal 'groundSpeedTransChanged'
        QtMocHelpers::SignalData<void(double)>(12, 2, QMC::AccessPublic, QMetaType::Void, {{
            { QMetaType::Double, 3 },
        }}),
        // Slot 'tickKinematics'
        QtMocHelpers::SlotData<void()>(13, 2, QMC::AccessPublic, QMetaType::Void),
        // Slot 'setLatDeg'
        QtMocHelpers::SlotData<void(double)>(14, 2, QMC::AccessPublic, QMetaType::Void, {{
            { QMetaType::Double, 3 },
        }}),
        // Slot 'setLatMin'
        QtMocHelpers::SlotData<void(double)>(15, 2, QMC::AccessPublic, QMetaType::Void, {{
            { QMetaType::Double, 3 },
        }}),
        // Slot 'setLonDeg'
        QtMocHelpers::SlotData<void(double)>(16, 2, QMC::AccessPublic, QMetaType::Void, {{
            { QMetaType::Double, 3 },
        }}),
        // Slot 'setLonMin'
        QtMocHelpers::SlotData<void(double)>(17, 2, QMC::AccessPublic, QMetaType::Void, {{
            { QMetaType::Double, 3 },
        }}),
        // Slot 'setSpeed'
        QtMocHelpers::SlotData<void(double)>(18, 2, QMC::AccessPublic, QMetaType::Void, {{
            { QMetaType::Double, 3 },
        }}),
        // Slot 'setCourse'
        QtMocHelpers::SlotData<void(double)>(19, 2, QMC::AccessPublic, QMetaType::Void, {{
            { QMetaType::Double, 3 },
        }}),
        // Slot 'setWaterSpeedLong'
        QtMocHelpers::SlotData<void(double)>(20, 2, QMC::AccessPublic, QMetaType::Void, {{
            { QMetaType::Double, 3 },
        }}),
        // Slot 'setWaterSpeedTrans'
        QtMocHelpers::SlotData<void(double)>(21, 2, QMC::AccessPublic, QMetaType::Void, {{
            { QMetaType::Double, 3 },
        }}),
        // Slot 'setGroundSpeedLong'
        QtMocHelpers::SlotData<void(double)>(22, 2, QMC::AccessPublic, QMetaType::Void, {{
            { QMetaType::Double, 3 },
        }}),
        // Slot 'setGroundSpeedTrans'
        QtMocHelpers::SlotData<void(double)>(23, 2, QMC::AccessPublic, QMetaType::Void, {{
            { QMetaType::Double, 3 },
        }}),
    };
    QtMocHelpers::UintData qt_properties {
    };
    QtMocHelpers::UintData qt_enums {
    };
    return QtMocHelpers::metaObjectData<GlobalShipState, qt_meta_tag_ZN15GlobalShipStateE_t>(QMC::MetaObjectFlag{}, qt_stringData,
            qt_methods, qt_properties, qt_enums);
}
Q_CONSTINIT const QMetaObject GlobalShipState::staticMetaObject = { {
    QMetaObject::SuperData::link<QObject::staticMetaObject>(),
    qt_staticMetaObjectStaticContent<qt_meta_tag_ZN15GlobalShipStateE_t>.stringdata,
    qt_staticMetaObjectStaticContent<qt_meta_tag_ZN15GlobalShipStateE_t>.data,
    qt_static_metacall,
    nullptr,
    qt_staticMetaObjectRelocatingContent<qt_meta_tag_ZN15GlobalShipStateE_t>.metaTypes,
    nullptr
} };

void GlobalShipState::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    auto *_t = static_cast<GlobalShipState *>(_o);
    if (_c == QMetaObject::InvokeMetaMethod) {
        switch (_id) {
        case 0: _t->latDegChanged((*reinterpret_cast<std::add_pointer_t<double>>(_a[1]))); break;
        case 1: _t->latMinChanged((*reinterpret_cast<std::add_pointer_t<double>>(_a[1]))); break;
        case 2: _t->lonDegChanged((*reinterpret_cast<std::add_pointer_t<double>>(_a[1]))); break;
        case 3: _t->lonMinChanged((*reinterpret_cast<std::add_pointer_t<double>>(_a[1]))); break;
        case 4: _t->speedChanged((*reinterpret_cast<std::add_pointer_t<double>>(_a[1]))); break;
        case 5: _t->courseChanged((*reinterpret_cast<std::add_pointer_t<double>>(_a[1]))); break;
        case 6: _t->waterSpeedLongChanged((*reinterpret_cast<std::add_pointer_t<double>>(_a[1]))); break;
        case 7: _t->waterSpeedTransChanged((*reinterpret_cast<std::add_pointer_t<double>>(_a[1]))); break;
        case 8: _t->groundSpeedLongChanged((*reinterpret_cast<std::add_pointer_t<double>>(_a[1]))); break;
        case 9: _t->groundSpeedTransChanged((*reinterpret_cast<std::add_pointer_t<double>>(_a[1]))); break;
        case 10: _t->tickKinematics(); break;
        case 11: _t->setLatDeg((*reinterpret_cast<std::add_pointer_t<double>>(_a[1]))); break;
        case 12: _t->setLatMin((*reinterpret_cast<std::add_pointer_t<double>>(_a[1]))); break;
        case 13: _t->setLonDeg((*reinterpret_cast<std::add_pointer_t<double>>(_a[1]))); break;
        case 14: _t->setLonMin((*reinterpret_cast<std::add_pointer_t<double>>(_a[1]))); break;
        case 15: _t->setSpeed((*reinterpret_cast<std::add_pointer_t<double>>(_a[1]))); break;
        case 16: _t->setCourse((*reinterpret_cast<std::add_pointer_t<double>>(_a[1]))); break;
        case 17: _t->setWaterSpeedLong((*reinterpret_cast<std::add_pointer_t<double>>(_a[1]))); break;
        case 18: _t->setWaterSpeedTrans((*reinterpret_cast<std::add_pointer_t<double>>(_a[1]))); break;
        case 19: _t->setGroundSpeedLong((*reinterpret_cast<std::add_pointer_t<double>>(_a[1]))); break;
        case 20: _t->setGroundSpeedTrans((*reinterpret_cast<std::add_pointer_t<double>>(_a[1]))); break;
        default: ;
        }
    }
    if (_c == QMetaObject::IndexOfMethod) {
        if (QtMocHelpers::indexOfMethod<void (GlobalShipState::*)(double )>(_a, &GlobalShipState::latDegChanged, 0))
            return;
        if (QtMocHelpers::indexOfMethod<void (GlobalShipState::*)(double )>(_a, &GlobalShipState::latMinChanged, 1))
            return;
        if (QtMocHelpers::indexOfMethod<void (GlobalShipState::*)(double )>(_a, &GlobalShipState::lonDegChanged, 2))
            return;
        if (QtMocHelpers::indexOfMethod<void (GlobalShipState::*)(double )>(_a, &GlobalShipState::lonMinChanged, 3))
            return;
        if (QtMocHelpers::indexOfMethod<void (GlobalShipState::*)(double )>(_a, &GlobalShipState::speedChanged, 4))
            return;
        if (QtMocHelpers::indexOfMethod<void (GlobalShipState::*)(double )>(_a, &GlobalShipState::courseChanged, 5))
            return;
        if (QtMocHelpers::indexOfMethod<void (GlobalShipState::*)(double )>(_a, &GlobalShipState::waterSpeedLongChanged, 6))
            return;
        if (QtMocHelpers::indexOfMethod<void (GlobalShipState::*)(double )>(_a, &GlobalShipState::waterSpeedTransChanged, 7))
            return;
        if (QtMocHelpers::indexOfMethod<void (GlobalShipState::*)(double )>(_a, &GlobalShipState::groundSpeedLongChanged, 8))
            return;
        if (QtMocHelpers::indexOfMethod<void (GlobalShipState::*)(double )>(_a, &GlobalShipState::groundSpeedTransChanged, 9))
            return;
    }
}

const QMetaObject *GlobalShipState::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *GlobalShipState::qt_metacast(const char *_clname)
{
    if (!_clname) return nullptr;
    if (!strcmp(_clname, qt_staticMetaObjectStaticContent<qt_meta_tag_ZN15GlobalShipStateE_t>.strings))
        return static_cast<void*>(this);
    return QObject::qt_metacast(_clname);
}

int GlobalShipState::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
{
    _id = QObject::qt_metacall(_c, _id, _a);
    if (_id < 0)
        return _id;
    if (_c == QMetaObject::InvokeMetaMethod) {
        if (_id < 21)
            qt_static_metacall(this, _c, _id, _a);
        _id -= 21;
    }
    if (_c == QMetaObject::RegisterMethodArgumentMetaType) {
        if (_id < 21)
            *reinterpret_cast<QMetaType *>(_a[0]) = QMetaType();
        _id -= 21;
    }
    return _id;
}

// SIGNAL 0
void GlobalShipState::latDegChanged(double _t1)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 0, nullptr, _t1);
}

// SIGNAL 1
void GlobalShipState::latMinChanged(double _t1)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 1, nullptr, _t1);
}

// SIGNAL 2
void GlobalShipState::lonDegChanged(double _t1)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 2, nullptr, _t1);
}

// SIGNAL 3
void GlobalShipState::lonMinChanged(double _t1)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 3, nullptr, _t1);
}

// SIGNAL 4
void GlobalShipState::speedChanged(double _t1)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 4, nullptr, _t1);
}

// SIGNAL 5
void GlobalShipState::courseChanged(double _t1)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 5, nullptr, _t1);
}

// SIGNAL 6
void GlobalShipState::waterSpeedLongChanged(double _t1)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 6, nullptr, _t1);
}

// SIGNAL 7
void GlobalShipState::waterSpeedTransChanged(double _t1)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 7, nullptr, _t1);
}

// SIGNAL 8
void GlobalShipState::groundSpeedLongChanged(double _t1)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 8, nullptr, _t1);
}

// SIGNAL 9
void GlobalShipState::groundSpeedTransChanged(double _t1)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 9, nullptr, _t1);
}
QT_WARNING_POP
