/****************************************************************************
** Meta object code from reading C++ file 'qtermwidget.h'
**
** Created by: The Qt Meta Object Compiler version 68 (Qt 6.8.2)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include "../../lib/qtermwidget.h"
#include <QtCore/qmetatype.h>
#include <QtCore/qplugin.h>

#include <QtCore/qtmochelpers.h>

#include <memory>


#include <QtCore/qxptype_traits.h>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'qtermwidget.h' doesn't include <QObject>."
#elif Q_MOC_OUTPUT_REVISION != 68
#error "This file was generated using the moc from 6.8.2. It"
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
struct qt_meta_tag_ZN11QTermWidgetE_t {};
} // unnamed namespace


#ifdef QT_MOC_HAS_STRINGDATA
static constexpr auto qt_meta_stringdata_ZN11QTermWidgetE = QtMocHelpers::stringData(
    "QTermWidget",
    "finished",
    "",
    "copyAvailable",
    "termGetFocus",
    "termLostFocus",
    "termKeyPressed",
    "QKeyEvent*",
    "urlActivated",
    "fromContextMenu",
    "bell",
    "message",
    "activity",
    "silence",
    "sendData",
    "const char*",
    "profileChanged",
    "profile",
    "titleChanged",
    "receivedData",
    "text",
    "copyClipboard",
    "pasteClipboard",
    "pasteSelection",
    "zoomIn",
    "zoomOut",
    "setSize",
    "setKeyBindings",
    "kb",
    "clear",
    "toggleShowSearchBar",
    "saveHistory",
    "QIODevice*",
    "device",
    "sessionFinished",
    "selectionChanged",
    "textSelected",
    "find",
    "findNext",
    "findPrevious",
    "matchFound",
    "startColumn",
    "startLine",
    "endColumn",
    "endLine",
    "noMatchFound",
    "cursorChanged",
    "Konsole::Emulation::KeyboardCursorShape",
    "cursorShape",
    "blinkingCursorEnabled"
);
#else  // !QT_MOC_HAS_STRINGDATA
#error "qtmochelpers.h not found or too old."
#endif // !QT_MOC_HAS_STRINGDATA

Q_CONSTINIT static const uint qt_meta_data_ZN11QTermWidgetE[] = {

 // content:
      12,       // revision
       0,       // classname
       0,    0, // classinfo
      31,   14, // methods
       0,    0, // properties
       0,    0, // enums/sets
       0,    0, // constructors
       0,       // flags
      13,       // signalCount

 // signals: name, argc, parameters, tag, flags, initial metatype offsets
       1,    0,  200,    2, 0x06,    1 /* Public */,
       3,    1,  201,    2, 0x06,    2 /* Public */,
       4,    0,  204,    2, 0x06,    4 /* Public */,
       5,    0,  205,    2, 0x06,    5 /* Public */,
       6,    1,  206,    2, 0x06,    6 /* Public */,
       8,    2,  209,    2, 0x06,    8 /* Public */,
      10,    1,  214,    2, 0x06,   11 /* Public */,
      12,    0,  217,    2, 0x06,   13 /* Public */,
      13,    0,  218,    2, 0x06,   14 /* Public */,
      14,    2,  219,    2, 0x06,   15 /* Public */,
      16,    1,  224,    2, 0x06,   18 /* Public */,
      18,    0,  227,    2, 0x06,   20 /* Public */,
      19,    1,  228,    2, 0x06,   21 /* Public */,

 // slots: name, argc, parameters, tag, flags, initial metatype offsets
      21,    0,  231,    2, 0x0a,   23 /* Public */,
      22,    0,  232,    2, 0x0a,   24 /* Public */,
      23,    0,  233,    2, 0x0a,   25 /* Public */,
      24,    0,  234,    2, 0x0a,   26 /* Public */,
      25,    0,  235,    2, 0x0a,   27 /* Public */,
      26,    1,  236,    2, 0x0a,   28 /* Public */,
      27,    1,  239,    2, 0x0a,   30 /* Public */,
      29,    0,  242,    2, 0x0a,   32 /* Public */,
      30,    0,  243,    2, 0x0a,   33 /* Public */,
      31,    1,  244,    2, 0x0a,   34 /* Public */,
      34,    0,  247,    2, 0x09,   36 /* Protected */,
      35,    1,  248,    2, 0x09,   37 /* Protected */,
      37,    0,  251,    2, 0x08,   39 /* Private */,
      38,    0,  252,    2, 0x08,   40 /* Private */,
      39,    0,  253,    2, 0x08,   41 /* Private */,
      40,    4,  254,    2, 0x08,   42 /* Private */,
      45,    0,  263,    2, 0x08,   47 /* Private */,
      46,    2,  264,    2, 0x08,   48 /* Private */,

 // signals: parameters
    QMetaType::Void,
    QMetaType::Void, QMetaType::Bool,    2,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void, 0x80000000 | 7,    2,
    QMetaType::Void, QMetaType::QUrl, QMetaType::Bool,    2,    9,
    QMetaType::Void, QMetaType::QString,   11,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void, 0x80000000 | 15, QMetaType::Int,    2,    2,
    QMetaType::Void, QMetaType::QString,   17,
    QMetaType::Void,
    QMetaType::Void, QMetaType::QString,   20,

 // slots: parameters
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void, QMetaType::QSize,    2,
    QMetaType::Void, QMetaType::QString,   28,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void, 0x80000000 | 32,   33,
    QMetaType::Void,
    QMetaType::Void, QMetaType::Bool,   36,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void, QMetaType::Int, QMetaType::Int, QMetaType::Int, QMetaType::Int,   41,   42,   43,   44,
    QMetaType::Void,
    QMetaType::Void, 0x80000000 | 47, QMetaType::Bool,   48,   49,

       0        // eod
};

Q_CONSTINIT const QMetaObject QTermWidget::staticMetaObject = { {
    QMetaObject::SuperData::link<QWidget::staticMetaObject>(),
    qt_meta_stringdata_ZN11QTermWidgetE.offsetsAndSizes,
    qt_meta_data_ZN11QTermWidgetE,
    qt_static_metacall,
    nullptr,
    qt_incomplete_metaTypeArray<qt_meta_tag_ZN11QTermWidgetE_t,
        // Q_OBJECT / Q_GADGET
        QtPrivate::TypeAndForceComplete<QTermWidget, std::true_type>,
        // method 'finished'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'copyAvailable'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<bool, std::false_type>,
        // method 'termGetFocus'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'termLostFocus'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'termKeyPressed'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<QKeyEvent *, std::false_type>,
        // method 'urlActivated'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<const QUrl &, std::false_type>,
        QtPrivate::TypeAndForceComplete<bool, std::false_type>,
        // method 'bell'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<const QString &, std::false_type>,
        // method 'activity'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'silence'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'sendData'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<const char *, std::false_type>,
        QtPrivate::TypeAndForceComplete<int, std::false_type>,
        // method 'profileChanged'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<const QString &, std::false_type>,
        // method 'titleChanged'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'receivedData'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<const QString &, std::false_type>,
        // method 'copyClipboard'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'pasteClipboard'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'pasteSelection'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'zoomIn'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'zoomOut'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'setSize'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<const QSize &, std::false_type>,
        // method 'setKeyBindings'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<const QString &, std::false_type>,
        // method 'clear'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'toggleShowSearchBar'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'saveHistory'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<QIODevice *, std::false_type>,
        // method 'sessionFinished'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'selectionChanged'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<bool, std::false_type>,
        // method 'find'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'findNext'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'findPrevious'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'matchFound'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<int, std::false_type>,
        QtPrivate::TypeAndForceComplete<int, std::false_type>,
        QtPrivate::TypeAndForceComplete<int, std::false_type>,
        QtPrivate::TypeAndForceComplete<int, std::false_type>,
        // method 'noMatchFound'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'cursorChanged'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<Konsole::Emulation::KeyboardCursorShape, std::false_type>,
        QtPrivate::TypeAndForceComplete<bool, std::false_type>
    >,
    nullptr
} };

void QTermWidget::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    auto *_t = static_cast<QTermWidget *>(_o);
    if (_c == QMetaObject::InvokeMetaMethod) {
        switch (_id) {
        case 0: _t->finished(); break;
        case 1: _t->copyAvailable((*reinterpret_cast< std::add_pointer_t<bool>>(_a[1]))); break;
        case 2: _t->termGetFocus(); break;
        case 3: _t->termLostFocus(); break;
        case 4: _t->termKeyPressed((*reinterpret_cast< std::add_pointer_t<QKeyEvent*>>(_a[1]))); break;
        case 5: _t->urlActivated((*reinterpret_cast< std::add_pointer_t<QUrl>>(_a[1])),(*reinterpret_cast< std::add_pointer_t<bool>>(_a[2]))); break;
        case 6: _t->bell((*reinterpret_cast< std::add_pointer_t<QString>>(_a[1]))); break;
        case 7: _t->activity(); break;
        case 8: _t->silence(); break;
        case 9: _t->sendData((*reinterpret_cast< std::add_pointer_t<const char*>>(_a[1])),(*reinterpret_cast< std::add_pointer_t<int>>(_a[2]))); break;
        case 10: _t->profileChanged((*reinterpret_cast< std::add_pointer_t<QString>>(_a[1]))); break;
        case 11: _t->titleChanged(); break;
        case 12: _t->receivedData((*reinterpret_cast< std::add_pointer_t<QString>>(_a[1]))); break;
        case 13: _t->copyClipboard(); break;
        case 14: _t->pasteClipboard(); break;
        case 15: _t->pasteSelection(); break;
        case 16: _t->zoomIn(); break;
        case 17: _t->zoomOut(); break;
        case 18: _t->setSize((*reinterpret_cast< std::add_pointer_t<QSize>>(_a[1]))); break;
        case 19: _t->setKeyBindings((*reinterpret_cast< std::add_pointer_t<QString>>(_a[1]))); break;
        case 20: _t->clear(); break;
        case 21: _t->toggleShowSearchBar(); break;
        case 22: _t->saveHistory((*reinterpret_cast< std::add_pointer_t<QIODevice*>>(_a[1]))); break;
        case 23: _t->sessionFinished(); break;
        case 24: _t->selectionChanged((*reinterpret_cast< std::add_pointer_t<bool>>(_a[1]))); break;
        case 25: _t->find(); break;
        case 26: _t->findNext(); break;
        case 27: _t->findPrevious(); break;
        case 28: _t->matchFound((*reinterpret_cast< std::add_pointer_t<int>>(_a[1])),(*reinterpret_cast< std::add_pointer_t<int>>(_a[2])),(*reinterpret_cast< std::add_pointer_t<int>>(_a[3])),(*reinterpret_cast< std::add_pointer_t<int>>(_a[4]))); break;
        case 29: _t->noMatchFound(); break;
        case 30: _t->cursorChanged((*reinterpret_cast< std::add_pointer_t<Konsole::Emulation::KeyboardCursorShape>>(_a[1])),(*reinterpret_cast< std::add_pointer_t<bool>>(_a[2]))); break;
        default: ;
        }
    }
    if (_c == QMetaObject::IndexOfMethod) {
        int *result = reinterpret_cast<int *>(_a[0]);
        {
            using _q_method_type = void (QTermWidget::*)();
            if (_q_method_type _q_method = &QTermWidget::finished; *reinterpret_cast<_q_method_type *>(_a[1]) == _q_method) {
                *result = 0;
                return;
            }
        }
        {
            using _q_method_type = void (QTermWidget::*)(bool );
            if (_q_method_type _q_method = &QTermWidget::copyAvailable; *reinterpret_cast<_q_method_type *>(_a[1]) == _q_method) {
                *result = 1;
                return;
            }
        }
        {
            using _q_method_type = void (QTermWidget::*)();
            if (_q_method_type _q_method = &QTermWidget::termGetFocus; *reinterpret_cast<_q_method_type *>(_a[1]) == _q_method) {
                *result = 2;
                return;
            }
        }
        {
            using _q_method_type = void (QTermWidget::*)();
            if (_q_method_type _q_method = &QTermWidget::termLostFocus; *reinterpret_cast<_q_method_type *>(_a[1]) == _q_method) {
                *result = 3;
                return;
            }
        }
        {
            using _q_method_type = void (QTermWidget::*)(QKeyEvent * );
            if (_q_method_type _q_method = &QTermWidget::termKeyPressed; *reinterpret_cast<_q_method_type *>(_a[1]) == _q_method) {
                *result = 4;
                return;
            }
        }
        {
            using _q_method_type = void (QTermWidget::*)(const QUrl & , bool );
            if (_q_method_type _q_method = &QTermWidget::urlActivated; *reinterpret_cast<_q_method_type *>(_a[1]) == _q_method) {
                *result = 5;
                return;
            }
        }
        {
            using _q_method_type = void (QTermWidget::*)(const QString & );
            if (_q_method_type _q_method = &QTermWidget::bell; *reinterpret_cast<_q_method_type *>(_a[1]) == _q_method) {
                *result = 6;
                return;
            }
        }
        {
            using _q_method_type = void (QTermWidget::*)();
            if (_q_method_type _q_method = &QTermWidget::activity; *reinterpret_cast<_q_method_type *>(_a[1]) == _q_method) {
                *result = 7;
                return;
            }
        }
        {
            using _q_method_type = void (QTermWidget::*)();
            if (_q_method_type _q_method = &QTermWidget::silence; *reinterpret_cast<_q_method_type *>(_a[1]) == _q_method) {
                *result = 8;
                return;
            }
        }
        {
            using _q_method_type = void (QTermWidget::*)(const char * , int );
            if (_q_method_type _q_method = &QTermWidget::sendData; *reinterpret_cast<_q_method_type *>(_a[1]) == _q_method) {
                *result = 9;
                return;
            }
        }
        {
            using _q_method_type = void (QTermWidget::*)(const QString & );
            if (_q_method_type _q_method = &QTermWidget::profileChanged; *reinterpret_cast<_q_method_type *>(_a[1]) == _q_method) {
                *result = 10;
                return;
            }
        }
        {
            using _q_method_type = void (QTermWidget::*)();
            if (_q_method_type _q_method = &QTermWidget::titleChanged; *reinterpret_cast<_q_method_type *>(_a[1]) == _q_method) {
                *result = 11;
                return;
            }
        }
        {
            using _q_method_type = void (QTermWidget::*)(const QString & );
            if (_q_method_type _q_method = &QTermWidget::receivedData; *reinterpret_cast<_q_method_type *>(_a[1]) == _q_method) {
                *result = 12;
                return;
            }
        }
    }
}

const QMetaObject *QTermWidget::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *QTermWidget::qt_metacast(const char *_clname)
{
    if (!_clname) return nullptr;
    if (!strcmp(_clname, qt_meta_stringdata_ZN11QTermWidgetE.stringdata0))
        return static_cast<void*>(this);
    if (!strcmp(_clname, "QTermWidgetInterface"))
        return static_cast< QTermWidgetInterface*>(this);
    if (!strcmp(_clname, "lxqt.qtermwidget.QTermWidgetInterface/1.5"))
        return static_cast< QTermWidgetInterface*>(this);
    return QWidget::qt_metacast(_clname);
}

int QTermWidget::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
{
    _id = QWidget::qt_metacall(_c, _id, _a);
    if (_id < 0)
        return _id;
    if (_c == QMetaObject::InvokeMetaMethod) {
        if (_id < 31)
            qt_static_metacall(this, _c, _id, _a);
        _id -= 31;
    }
    if (_c == QMetaObject::RegisterMethodArgumentMetaType) {
        if (_id < 31)
            *reinterpret_cast<QMetaType *>(_a[0]) = QMetaType();
        _id -= 31;
    }
    return _id;
}

// SIGNAL 0
void QTermWidget::finished()
{
    QMetaObject::activate(this, &staticMetaObject, 0, nullptr);
}

// SIGNAL 1
void QTermWidget::copyAvailable(bool _t1)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t1))) };
    QMetaObject::activate(this, &staticMetaObject, 1, _a);
}

// SIGNAL 2
void QTermWidget::termGetFocus()
{
    QMetaObject::activate(this, &staticMetaObject, 2, nullptr);
}

// SIGNAL 3
void QTermWidget::termLostFocus()
{
    QMetaObject::activate(this, &staticMetaObject, 3, nullptr);
}

// SIGNAL 4
void QTermWidget::termKeyPressed(QKeyEvent * _t1)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t1))) };
    QMetaObject::activate(this, &staticMetaObject, 4, _a);
}

// SIGNAL 5
void QTermWidget::urlActivated(const QUrl & _t1, bool _t2)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t1))), const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t2))) };
    QMetaObject::activate(this, &staticMetaObject, 5, _a);
}

// SIGNAL 6
void QTermWidget::bell(const QString & _t1)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t1))) };
    QMetaObject::activate(this, &staticMetaObject, 6, _a);
}

// SIGNAL 7
void QTermWidget::activity()
{
    QMetaObject::activate(this, &staticMetaObject, 7, nullptr);
}

// SIGNAL 8
void QTermWidget::silence()
{
    QMetaObject::activate(this, &staticMetaObject, 8, nullptr);
}

// SIGNAL 9
void QTermWidget::sendData(const char * _t1, int _t2)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t1))), const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t2))) };
    QMetaObject::activate(this, &staticMetaObject, 9, _a);
}

// SIGNAL 10
void QTermWidget::profileChanged(const QString & _t1)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t1))) };
    QMetaObject::activate(this, &staticMetaObject, 10, _a);
}

// SIGNAL 11
void QTermWidget::titleChanged()
{
    QMetaObject::activate(this, &staticMetaObject, 11, nullptr);
}

// SIGNAL 12
void QTermWidget::receivedData(const QString & _t1)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t1))) };
    QMetaObject::activate(this, &staticMetaObject, 12, _a);
}

#ifdef QT_MOC_EXPORT_PLUGIN_V2
static constexpr unsigned char qt_pluginMetaDataV2_QTermWidget[] = {
    0xbf, 
    // "IID"
    0x02,  0x70,  'l',  'x',  'q',  't',  '.',  'q', 
    't',  'e',  'r',  'm',  'w',  'i',  'd',  'g', 
    'e',  't', 
    // "className"
    0x03,  0x6b,  'Q',  'T',  'e',  'r',  'm',  'W', 
    'i',  'd',  'g',  'e',  't', 
    // "MetaData"
    0x04,  0xa6,  0x69,  'C',  'o',  'p',  'y',  'r', 
    'i',  'g',  'h',  't',  0x72,  '(',  'C',  ')', 
    ' ',  '2',  '0',  '2',  '2',  '-',  '2',  '0', 
    '2',  '4',  ' ',  'L',  'X',  'Q',  't',  0x67, 
    'L',  'i',  'c',  'e',  'n',  's',  'e',  0x65, 
    'G',  'P',  'L',  'v',  '2',  0x64,  'N',  'a', 
    'm',  'e',  0x6b,  'Q',  'T',  'e',  'r',  'm', 
    'W',  'i',  'd',  'g',  'e',  't',  0x63,  'U', 
    'r',  'l',  0x78,  0x23,  'h',  't',  't',  'p', 
    's',  ':',  '/',  '/',  'g',  'i',  't',  'h', 
    'u',  'b',  '.',  'c',  'o',  'm',  '/',  'l', 
    'x',  'q',  't',  '/',  'q',  't',  'e',  'r', 
    'm',  'w',  'i',  'd',  'g',  'e',  't',  0x66, 
    'V',  'e',  'n',  'd',  'o',  'r',  0x64,  'L', 
    'X',  'Q',  't',  0x67,  'V',  'e',  'r',  's', 
    'i',  'o',  'n',  0x65,  '2',  '.',  '1',  '.', 
    '0', 
    0xff, 
};
QT_MOC_EXPORT_PLUGIN_V2(QTermWidget, QTermWidget, qt_pluginMetaDataV2_QTermWidget)
#else
QT_PLUGIN_METADATA_SECTION
Q_CONSTINIT static constexpr unsigned char qt_pluginMetaData_QTermWidget[] = {
    'Q', 'T', 'M', 'E', 'T', 'A', 'D', 'A', 'T', 'A', ' ', '!',
    // metadata version, Qt version, architectural requirements
    0, QT_VERSION_MAJOR, QT_VERSION_MINOR, qPluginArchRequirements(),
    0xbf, 
    // "IID"
    0x02,  0x70,  'l',  'x',  'q',  't',  '.',  'q', 
    't',  'e',  'r',  'm',  'w',  'i',  'd',  'g', 
    'e',  't', 
    // "className"
    0x03,  0x6b,  'Q',  'T',  'e',  'r',  'm',  'W', 
    'i',  'd',  'g',  'e',  't', 
    // "MetaData"
    0x04,  0xa6,  0x69,  'C',  'o',  'p',  'y',  'r', 
    'i',  'g',  'h',  't',  0x72,  '(',  'C',  ')', 
    ' ',  '2',  '0',  '2',  '2',  '-',  '2',  '0', 
    '2',  '4',  ' ',  'L',  'X',  'Q',  't',  0x67, 
    'L',  'i',  'c',  'e',  'n',  's',  'e',  0x65, 
    'G',  'P',  'L',  'v',  '2',  0x64,  'N',  'a', 
    'm',  'e',  0x6b,  'Q',  'T',  'e',  'r',  'm', 
    'W',  'i',  'd',  'g',  'e',  't',  0x63,  'U', 
    'r',  'l',  0x78,  0x23,  'h',  't',  't',  'p', 
    's',  ':',  '/',  '/',  'g',  'i',  't',  'h', 
    'u',  'b',  '.',  'c',  'o',  'm',  '/',  'l', 
    'x',  'q',  't',  '/',  'q',  't',  'e',  'r', 
    'm',  'w',  'i',  'd',  'g',  'e',  't',  0x66, 
    'V',  'e',  'n',  'd',  'o',  'r',  0x64,  'L', 
    'X',  'Q',  't',  0x67,  'V',  'e',  'r',  's', 
    'i',  'o',  'n',  0x65,  '2',  '.',  '1',  '.', 
    '0', 
    0xff, 
};
QT_MOC_EXPORT_PLUGIN(QTermWidget, QTermWidget)
#endif  // QT_MOC_EXPORT_PLUGIN_V2

QT_WARNING_POP
