/****************************************************************************
** Meta object code from reading C++ file 'DiagramManager.h'
**
** Created by: The Qt Meta Object Compiler version 68 (Qt 6.7.2)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include "../src/DiagramManager.h"
#include <QtGui/qtextcursor.h>
#include <QtGui/qscreen.h>
#include <QtCore/qmetatype.h>

#include <QtCore/qtmochelpers.h>

#include <memory>


#include <QtCore/qxptype_traits.h>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'DiagramManager.h' doesn't include <QObject>."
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
struct qt_meta_stringdata_CLASSDiagramManagerENDCLASS_t {};
constexpr auto qt_meta_stringdata_CLASSDiagramManagerENDCLASS = QtMocHelpers::stringData(
    "DiagramManager",
    "visibilityChanged",
    "",
    "visible",
    "diagramChanged",
    "name",
    "diagramCleared",
    "newDiagram",
    "openDiagram",
    "saveDiagram",
    "saveDiagramAs",
    "closeDiagram",
    "loadDiagram",
    "filePath",
    "exportPng",
    "exportSvg",
    "printPreview",
    "printSetup",
    "printDiagram",
    "printPdf",
    "showDiagram",
    "hideDiagram",
    "printPages",
    "QPrinter*",
    "printer"
);
#else  // !QT_MOC_HAS_STRINGDATA
#error "qtmochelpers.h not found or too old."
#endif // !QT_MOC_HAS_STRINGDATA
} // unnamed namespace

Q_CONSTINIT static const uint qt_meta_data_CLASSDiagramManagerENDCLASS[] = {

 // content:
      12,       // revision
       0,       // classname
       0,    0, // classinfo
      18,   14, // methods
       0,    0, // properties
       0,    0, // enums/sets
       0,    0, // constructors
       0,       // flags
       3,       // signalCount

 // signals: name, argc, parameters, tag, flags, initial metatype offsets
       1,    1,  122,    2, 0x06,    1 /* Public */,
       4,    1,  125,    2, 0x06,    3 /* Public */,
       6,    0,  128,    2, 0x06,    5 /* Public */,

 // slots: name, argc, parameters, tag, flags, initial metatype offsets
       7,    0,  129,    2, 0x0a,    6 /* Public */,
       8,    0,  130,    2, 0x0a,    7 /* Public */,
       9,    0,  131,    2, 0x0a,    8 /* Public */,
      10,    0,  132,    2, 0x0a,    9 /* Public */,
      11,    0,  133,    2, 0x0a,   10 /* Public */,
      12,    1,  134,    2, 0x0a,   11 /* Public */,
      14,    0,  137,    2, 0x0a,   13 /* Public */,
      15,    0,  138,    2, 0x0a,   14 /* Public */,
      16,    0,  139,    2, 0x0a,   15 /* Public */,
      17,    0,  140,    2, 0x0a,   16 /* Public */,
      18,    0,  141,    2, 0x0a,   17 /* Public */,
      19,    0,  142,    2, 0x0a,   18 /* Public */,
      20,    0,  143,    2, 0x08,   19 /* Private */,
      21,    0,  144,    2, 0x08,   20 /* Private */,
      22,    1,  145,    2, 0x08,   21 /* Private */,

 // signals: parameters
    QMetaType::Void, QMetaType::Bool,    3,
    QMetaType::Void, QMetaType::QString,    5,
    QMetaType::Void,

 // slots: parameters
    QMetaType::Bool,
    QMetaType::Bool,
    QMetaType::Bool,
    QMetaType::Bool,
    QMetaType::Bool,
    QMetaType::Bool, QMetaType::QString,   13,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void, 0x80000000 | 23,   24,

       0        // eod
};

Q_CONSTINIT const QMetaObject DiagramManager::staticMetaObject = { {
    QMetaObject::SuperData::link<QStackedWidget::staticMetaObject>(),
    qt_meta_stringdata_CLASSDiagramManagerENDCLASS.offsetsAndSizes,
    qt_meta_data_CLASSDiagramManagerENDCLASS,
    qt_static_metacall,
    nullptr,
    qt_incomplete_metaTypeArray<qt_meta_stringdata_CLASSDiagramManagerENDCLASS_t,
        // Q_OBJECT / Q_GADGET
        QtPrivate::TypeAndForceComplete<DiagramManager, std::true_type>,
        // method 'visibilityChanged'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<bool, std::false_type>,
        // method 'diagramChanged'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<const QString &, std::false_type>,
        // method 'diagramCleared'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'newDiagram'
        QtPrivate::TypeAndForceComplete<bool, std::false_type>,
        // method 'openDiagram'
        QtPrivate::TypeAndForceComplete<bool, std::false_type>,
        // method 'saveDiagram'
        QtPrivate::TypeAndForceComplete<bool, std::false_type>,
        // method 'saveDiagramAs'
        QtPrivate::TypeAndForceComplete<bool, std::false_type>,
        // method 'closeDiagram'
        QtPrivate::TypeAndForceComplete<bool, std::false_type>,
        // method 'loadDiagram'
        QtPrivate::TypeAndForceComplete<bool, std::false_type>,
        QtPrivate::TypeAndForceComplete<const QString &, std::false_type>,
        // method 'exportPng'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'exportSvg'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'printPreview'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'printSetup'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'printDiagram'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'printPdf'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'showDiagram'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'hideDiagram'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'printPages'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<QPrinter *, std::false_type>
    >,
    nullptr
} };

void DiagramManager::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    if (_c == QMetaObject::InvokeMetaMethod) {
        auto *_t = static_cast<DiagramManager *>(_o);
        (void)_t;
        switch (_id) {
        case 0: _t->visibilityChanged((*reinterpret_cast< std::add_pointer_t<bool>>(_a[1]))); break;
        case 1: _t->diagramChanged((*reinterpret_cast< std::add_pointer_t<QString>>(_a[1]))); break;
        case 2: _t->diagramCleared(); break;
        case 3: { bool _r = _t->newDiagram();
            if (_a[0]) *reinterpret_cast< bool*>(_a[0]) = std::move(_r); }  break;
        case 4: { bool _r = _t->openDiagram();
            if (_a[0]) *reinterpret_cast< bool*>(_a[0]) = std::move(_r); }  break;
        case 5: { bool _r = _t->saveDiagram();
            if (_a[0]) *reinterpret_cast< bool*>(_a[0]) = std::move(_r); }  break;
        case 6: { bool _r = _t->saveDiagramAs();
            if (_a[0]) *reinterpret_cast< bool*>(_a[0]) = std::move(_r); }  break;
        case 7: { bool _r = _t->closeDiagram();
            if (_a[0]) *reinterpret_cast< bool*>(_a[0]) = std::move(_r); }  break;
        case 8: { bool _r = _t->loadDiagram((*reinterpret_cast< std::add_pointer_t<QString>>(_a[1])));
            if (_a[0]) *reinterpret_cast< bool*>(_a[0]) = std::move(_r); }  break;
        case 9: _t->exportPng(); break;
        case 10: _t->exportSvg(); break;
        case 11: _t->printPreview(); break;
        case 12: _t->printSetup(); break;
        case 13: _t->printDiagram(); break;
        case 14: _t->printPdf(); break;
        case 15: _t->showDiagram(); break;
        case 16: _t->hideDiagram(); break;
        case 17: _t->printPages((*reinterpret_cast< std::add_pointer_t<QPrinter*>>(_a[1]))); break;
        default: ;
        }
    } else if (_c == QMetaObject::IndexOfMethod) {
        int *result = reinterpret_cast<int *>(_a[0]);
        {
            using _t = void (DiagramManager::*)(bool );
            if (_t _q_method = &DiagramManager::visibilityChanged; *reinterpret_cast<_t *>(_a[1]) == _q_method) {
                *result = 0;
                return;
            }
        }
        {
            using _t = void (DiagramManager::*)(const QString & );
            if (_t _q_method = &DiagramManager::diagramChanged; *reinterpret_cast<_t *>(_a[1]) == _q_method) {
                *result = 1;
                return;
            }
        }
        {
            using _t = void (DiagramManager::*)();
            if (_t _q_method = &DiagramManager::diagramCleared; *reinterpret_cast<_t *>(_a[1]) == _q_method) {
                *result = 2;
                return;
            }
        }
    }
}

const QMetaObject *DiagramManager::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *DiagramManager::qt_metacast(const char *_clname)
{
    if (!_clname) return nullptr;
    if (!strcmp(_clname, qt_meta_stringdata_CLASSDiagramManagerENDCLASS.stringdata0))
        return static_cast<void*>(this);
    return QStackedWidget::qt_metacast(_clname);
}

int DiagramManager::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
{
    _id = QStackedWidget::qt_metacall(_c, _id, _a);
    if (_id < 0)
        return _id;
    if (_c == QMetaObject::InvokeMetaMethod) {
        if (_id < 18)
            qt_static_metacall(this, _c, _id, _a);
        _id -= 18;
    } else if (_c == QMetaObject::RegisterMethodArgumentMetaType) {
        if (_id < 18)
            *reinterpret_cast<QMetaType *>(_a[0]) = QMetaType();
        _id -= 18;
    }
    return _id;
}

// SIGNAL 0
void DiagramManager::visibilityChanged(bool _t1)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t1))) };
    QMetaObject::activate(this, &staticMetaObject, 0, _a);
}

// SIGNAL 1
void DiagramManager::diagramChanged(const QString & _t1)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t1))) };
    QMetaObject::activate(this, &staticMetaObject, 1, _a);
}

// SIGNAL 2
void DiagramManager::diagramCleared()
{
    QMetaObject::activate(this, &staticMetaObject, 2, nullptr);
}
QT_WARNING_POP
