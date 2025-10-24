/****************************************************************************
** Meta object code from reading C++ file 'DiagramEllipseItem.h'
**
** Created by: The Qt Meta Object Compiler version 68 (Qt 6.7.2)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include "../src/Diagram/DiagramEllipseItem.h"
#include <QtGui/qtextcursor.h>
#include <QtGui/qscreen.h>
#include <QtCore/qmetatype.h>

#include <QtCore/qtmochelpers.h>

#include <memory>


#include <QtCore/qxptype_traits.h>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'DiagramEllipseItem.h' doesn't include <QObject>."
#elif Q_MOC_OUTPUT_REVISION != 68
#error "This file was generated using the moc from 6.7.2. It"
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

#ifdef QT_MOC_HAS_STRINGDATA
struct qt_meta_stringdata_CLASSDiagramEllipseItemDialogENDCLASS_t {};
constexpr auto qt_meta_stringdata_CLASSDiagramEllipseItemDialogENDCLASS = QtMocHelpers::stringData(
    "DiagramEllipseItemDialog"
);
#else  // !QT_MOC_HAS_STRINGDATA
#error "qtmochelpers.h not found or too old."
#endif // !QT_MOC_HAS_STRINGDATA
} // unnamed namespace

Q_CONSTINIT static const uint qt_meta_data_CLASSDiagramEllipseItemDialogENDCLASS[] = {

 // content:
      12,       // revision
       0,       // classname
       0,    0, // classinfo
       0,    0, // methods
       0,    0, // properties
       0,    0, // enums/sets
       0,    0, // constructors
       0,       // flags
       0,       // signalCount

       0        // eod
};

Q_CONSTINIT const QMetaObject DiagramEllipseItemDialog::staticMetaObject = { {
    QMetaObject::SuperData::link<DiagramItemPropertiesDialog::staticMetaObject>(),
    qt_meta_stringdata_CLASSDiagramEllipseItemDialogENDCLASS.offsetsAndSizes,
    qt_meta_data_CLASSDiagramEllipseItemDialogENDCLASS,
    qt_static_metacall,
    nullptr,
    qt_incomplete_metaTypeArray<qt_meta_stringdata_CLASSDiagramEllipseItemDialogENDCLASS_t,
        // Q_OBJECT / Q_GADGET
        QtPrivate::TypeAndForceComplete<DiagramEllipseItemDialog, std::true_type>
    >,
    nullptr
} };

void DiagramEllipseItemDialog::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    (void)_o;
    (void)_id;
    (void)_c;
    (void)_a;
}

const QMetaObject *DiagramEllipseItemDialog::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *DiagramEllipseItemDialog::qt_metacast(const char *_clname)
{
    if (!_clname) return nullptr;
    if (!strcmp(_clname, qt_meta_stringdata_CLASSDiagramEllipseItemDialogENDCLASS.stringdata0))
        return static_cast<void*>(this);
    return DiagramItemPropertiesDialog::qt_metacast(_clname);
}

int DiagramEllipseItemDialog::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
{
    _id = DiagramItemPropertiesDialog::qt_metacall(_c, _id, _a);
    return _id;
}
QT_WARNING_POP
