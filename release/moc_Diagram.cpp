/****************************************************************************
** Meta object code from reading C++ file 'Diagram.h'
**
** Created by: The Qt Meta Object Compiler version 68 (Qt 6.7.2)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include "../src/Diagram/Diagram.h"
#include <QtGui/qtextcursor.h>
#include <QtGui/qscreen.h>
#include <QtCore/qmetatype.h>

#include <QtCore/qtmochelpers.h>

#include <memory>


#include <QtCore/qxptype_traits.h>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'Diagram.h' doesn't include <QObject>."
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
struct qt_meta_stringdata_CLASSDiagramENDCLASS_t {};
constexpr auto qt_meta_stringdata_CLASSDiagramENDCLASS = QtMocHelpers::stringData(
    "Diagram",
    "fileStateChanged",
    "",
    "modeChanged",
    "text",
    "modeReset",
    "cleanChanged",
    "numberOfItemsChanged",
    "setDefaultMode",
    "setZoomMode",
    "setScrollMode",
    "setNewMode",
    "DiagramItem*",
    "item",
    "key",
    "setNonInteractiveMode",
    "selectAll",
    "deselectAll",
    "undo",
    "redo",
    "cut",
    "copy",
    "paste",
    "rotateSelection",
    "rotateBackSelection",
    "flipSelection",
    "deleteSelection",
    "sendBackward",
    "bringForward",
    "sendToBack",
    "bringToFront",
    "insertItemPoint",
    "removeItemPoint",
    "group",
    "ungroup",
    "save",
    "path",
    "load",
    "clear",
    "properties",
    "emitCleanChanged",
    "clean",
    "emitFileStateChanged"
);
#else  // !QT_MOC_HAS_STRINGDATA
#error "qtmochelpers.h not found or too old."
#endif // !QT_MOC_HAS_STRINGDATA
} // unnamed namespace

Q_CONSTINIT static const uint qt_meta_data_CLASSDiagramENDCLASS[] = {

 // content:
      12,       // revision
       0,       // classname
       0,    0, // classinfo
      36,   14, // methods
       0,    0, // properties
       0,    0, // enums/sets
       0,    0, // constructors
       0,       // flags
       5,       // signalCount

 // signals: name, argc, parameters, tag, flags, initial metatype offsets
       1,    0,  230,    2, 0x06,    1 /* Public */,
       3,    1,  231,    2, 0x06,    2 /* Public */,
       5,    0,  234,    2, 0x06,    4 /* Public */,
       6,    1,  235,    2, 0x06,    5 /* Public */,
       7,    1,  238,    2, 0x06,    7 /* Public */,

 // slots: name, argc, parameters, tag, flags, initial metatype offsets
       8,    0,  241,    2, 0x0a,    9 /* Public */,
       9,    0,  242,    2, 0x0a,   10 /* Public */,
      10,    0,  243,    2, 0x0a,   11 /* Public */,
      11,    1,  244,    2, 0x0a,   12 /* Public */,
      11,    1,  247,    2, 0x0a,   14 /* Public */,
      15,    0,  250,    2, 0x0a,   16 /* Public */,
      16,    0,  251,    2, 0x0a,   17 /* Public */,
      17,    0,  252,    2, 0x0a,   18 /* Public */,
      18,    0,  253,    2, 0x0a,   19 /* Public */,
      19,    0,  254,    2, 0x0a,   20 /* Public */,
      20,    0,  255,    2, 0x0a,   21 /* Public */,
      21,    0,  256,    2, 0x0a,   22 /* Public */,
      22,    0,  257,    2, 0x0a,   23 /* Public */,
      23,    0,  258,    2, 0x0a,   24 /* Public */,
      24,    0,  259,    2, 0x0a,   25 /* Public */,
      25,    0,  260,    2, 0x0a,   26 /* Public */,
      26,    0,  261,    2, 0x0a,   27 /* Public */,
      27,    0,  262,    2, 0x0a,   28 /* Public */,
      28,    0,  263,    2, 0x0a,   29 /* Public */,
      29,    0,  264,    2, 0x0a,   30 /* Public */,
      30,    0,  265,    2, 0x0a,   31 /* Public */,
      31,    0,  266,    2, 0x0a,   32 /* Public */,
      32,    0,  267,    2, 0x0a,   33 /* Public */,
      33,    0,  268,    2, 0x0a,   34 /* Public */,
      34,    0,  269,    2, 0x0a,   35 /* Public */,
      35,    1,  270,    2, 0x0a,   36 /* Public */,
      37,    1,  273,    2, 0x0a,   38 /* Public */,
      38,    0,  276,    2, 0x0a,   40 /* Public */,
      39,    0,  277,    2, 0x0a,   41 /* Public */,
      40,    1,  278,    2, 0x08,   42 /* Private */,
      42,    0,  281,    2, 0x08,   44 /* Private */,

 // signals: parameters
    QMetaType::Void,
    QMetaType::Void, QMetaType::QString,    4,
    QMetaType::Void,
    QMetaType::Void, QMetaType::QString,    4,
    QMetaType::Void, QMetaType::QString,    4,

 // slots: parameters
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void, 0x80000000 | 12,   13,
    QMetaType::Void, QMetaType::QString,   14,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Bool, QMetaType::QString,   36,
    QMetaType::Bool, QMetaType::QString,   36,
    QMetaType::Void,
    QMetaType::Bool,
    QMetaType::Void, QMetaType::Bool,   41,
    QMetaType::Void,

       0        // eod
};

Q_CONSTINIT const QMetaObject Diagram::staticMetaObject = { {
    QMetaObject::SuperData::link<DiagramBase::staticMetaObject>(),
    qt_meta_stringdata_CLASSDiagramENDCLASS.offsetsAndSizes,
    qt_meta_data_CLASSDiagramENDCLASS,
    qt_static_metacall,
    nullptr,
    qt_incomplete_metaTypeArray<qt_meta_stringdata_CLASSDiagramENDCLASS_t,
        // Q_OBJECT / Q_GADGET
        QtPrivate::TypeAndForceComplete<Diagram, std::true_type>,
        // method 'fileStateChanged'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'modeChanged'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<const QString &, std::false_type>,
        // method 'modeReset'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'cleanChanged'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<const QString &, std::false_type>,
        // method 'numberOfItemsChanged'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<const QString &, std::false_type>,
        // method 'setDefaultMode'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'setZoomMode'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'setScrollMode'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'setNewMode'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<DiagramItem *, std::false_type>,
        // method 'setNewMode'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<const QString &, std::false_type>,
        // method 'setNonInteractiveMode'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'selectAll'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'deselectAll'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'undo'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'redo'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'cut'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'copy'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'paste'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'rotateSelection'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'rotateBackSelection'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'flipSelection'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'deleteSelection'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'sendBackward'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'bringForward'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'sendToBack'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'bringToFront'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'insertItemPoint'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'removeItemPoint'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'group'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'ungroup'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'save'
        QtPrivate::TypeAndForceComplete<bool, std::false_type>,
        QtPrivate::TypeAndForceComplete<const QString &, std::false_type>,
        // method 'load'
        QtPrivate::TypeAndForceComplete<bool, std::false_type>,
        QtPrivate::TypeAndForceComplete<const QString &, std::false_type>,
        // method 'clear'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'properties'
        QtPrivate::TypeAndForceComplete<bool, std::false_type>,
        // method 'emitCleanChanged'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<bool, std::false_type>,
        // method 'emitFileStateChanged'
        QtPrivate::TypeAndForceComplete<void, std::false_type>
    >,
    nullptr
} };

void Diagram::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    if (_c == QMetaObject::InvokeMetaMethod) {
        auto *_t = static_cast<Diagram *>(_o);
        (void)_t;
        switch (_id) {
        case 0: _t->fileStateChanged(); break;
        case 1: _t->modeChanged((*reinterpret_cast< std::add_pointer_t<QString>>(_a[1]))); break;
        case 2: _t->modeReset(); break;
        case 3: _t->cleanChanged((*reinterpret_cast< std::add_pointer_t<QString>>(_a[1]))); break;
        case 4: _t->numberOfItemsChanged((*reinterpret_cast< std::add_pointer_t<QString>>(_a[1]))); break;
        case 5: _t->setDefaultMode(); break;
        case 6: _t->setZoomMode(); break;
        case 7: _t->setScrollMode(); break;
        case 8: _t->setNewMode((*reinterpret_cast< std::add_pointer_t<DiagramItem*>>(_a[1]))); break;
        case 9: _t->setNewMode((*reinterpret_cast< std::add_pointer_t<QString>>(_a[1]))); break;
        case 10: _t->setNonInteractiveMode(); break;
        case 11: _t->selectAll(); break;
        case 12: _t->deselectAll(); break;
        case 13: _t->undo(); break;
        case 14: _t->redo(); break;
        case 15: _t->cut(); break;
        case 16: _t->copy(); break;
        case 17: _t->paste(); break;
        case 18: _t->rotateSelection(); break;
        case 19: _t->rotateBackSelection(); break;
        case 20: _t->flipSelection(); break;
        case 21: _t->deleteSelection(); break;
        case 22: _t->sendBackward(); break;
        case 23: _t->bringForward(); break;
        case 24: _t->sendToBack(); break;
        case 25: _t->bringToFront(); break;
        case 26: _t->insertItemPoint(); break;
        case 27: _t->removeItemPoint(); break;
        case 28: _t->group(); break;
        case 29: _t->ungroup(); break;
        case 30: { bool _r = _t->save((*reinterpret_cast< std::add_pointer_t<QString>>(_a[1])));
            if (_a[0]) *reinterpret_cast< bool*>(_a[0]) = std::move(_r); }  break;
        case 31: { bool _r = _t->load((*reinterpret_cast< std::add_pointer_t<QString>>(_a[1])));
            if (_a[0]) *reinterpret_cast< bool*>(_a[0]) = std::move(_r); }  break;
        case 32: _t->clear(); break;
        case 33: { bool _r = _t->properties();
            if (_a[0]) *reinterpret_cast< bool*>(_a[0]) = std::move(_r); }  break;
        case 34: _t->emitCleanChanged((*reinterpret_cast< std::add_pointer_t<bool>>(_a[1]))); break;
        case 35: _t->emitFileStateChanged(); break;
        default: ;
        }
    } else if (_c == QMetaObject::IndexOfMethod) {
        int *result = reinterpret_cast<int *>(_a[0]);
        {
            using _t = void (Diagram::*)();
            if (_t _q_method = &Diagram::fileStateChanged; *reinterpret_cast<_t *>(_a[1]) == _q_method) {
                *result = 0;
                return;
            }
        }
        {
            using _t = void (Diagram::*)(const QString & );
            if (_t _q_method = &Diagram::modeChanged; *reinterpret_cast<_t *>(_a[1]) == _q_method) {
                *result = 1;
                return;
            }
        }
        {
            using _t = void (Diagram::*)();
            if (_t _q_method = &Diagram::modeReset; *reinterpret_cast<_t *>(_a[1]) == _q_method) {
                *result = 2;
                return;
            }
        }
        {
            using _t = void (Diagram::*)(const QString & );
            if (_t _q_method = &Diagram::cleanChanged; *reinterpret_cast<_t *>(_a[1]) == _q_method) {
                *result = 3;
                return;
            }
        }
        {
            using _t = void (Diagram::*)(const QString & );
            if (_t _q_method = &Diagram::numberOfItemsChanged; *reinterpret_cast<_t *>(_a[1]) == _q_method) {
                *result = 4;
                return;
            }
        }
    }
}

const QMetaObject *Diagram::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *Diagram::qt_metacast(const char *_clname)
{
    if (!_clname) return nullptr;
    if (!strcmp(_clname, qt_meta_stringdata_CLASSDiagramENDCLASS.stringdata0))
        return static_cast<void*>(this);
    return DiagramBase::qt_metacast(_clname);
}

int Diagram::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
{
    _id = DiagramBase::qt_metacall(_c, _id, _a);
    if (_id < 0)
        return _id;
    if (_c == QMetaObject::InvokeMetaMethod) {
        if (_id < 36)
            qt_static_metacall(this, _c, _id, _a);
        _id -= 36;
    } else if (_c == QMetaObject::RegisterMethodArgumentMetaType) {
        if (_id < 36)
            *reinterpret_cast<QMetaType *>(_a[0]) = QMetaType();
        _id -= 36;
    }
    return _id;
}

// SIGNAL 0
void Diagram::fileStateChanged()
{
    QMetaObject::activate(this, &staticMetaObject, 0, nullptr);
}

// SIGNAL 1
void Diagram::modeChanged(const QString & _t1)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t1))) };
    QMetaObject::activate(this, &staticMetaObject, 1, _a);
}

// SIGNAL 2
void Diagram::modeReset()
{
    QMetaObject::activate(this, &staticMetaObject, 2, nullptr);
}

// SIGNAL 3
void Diagram::cleanChanged(const QString & _t1)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t1))) };
    QMetaObject::activate(this, &staticMetaObject, 3, _a);
}

// SIGNAL 4
void Diagram::numberOfItemsChanged(const QString & _t1)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t1))) };
    QMetaObject::activate(this, &staticMetaObject, 4, _a);
}
QT_WARNING_POP
