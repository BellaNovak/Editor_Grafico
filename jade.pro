# Requires Qt >= 4.6.1
win32:TARGET = Jade
!win32:TARGET = jade

DESTDIR = bin
INCLUDEPATH += src src/Diagram src/Items

CONFIG += qt \
	release \
	warn_on \
	rtti
CONFIG -= debug
QT += widgets printsupport svg

!win32:MOC_DIR = release
!win32:OBJECTS_DIR = release
!win32:RCC_DIR = release

# -------------------------------------------------------------------------------

HEADERS += \
	src/Diagram/Diagram.h \
	src/Diagram/DiagramArcItem.h \
	src/Diagram/DiagramBase.h \
	src/Diagram/DiagramBaseItems.h \
	src/Diagram/DiagramBoxItem.h \
	src/Diagram/DiagramCurveItem.h \
	src/Diagram/DiagramEllipseItem.h \
	src/Diagram/DiagramItem.h \
	src/Diagram/DiagramItemFactory.h \
	src/Diagram/DiagramItemGroup.h \
	src/Diagram/DiagramItemPoint.h \
	src/Diagram/DiagramLineItem.h \
	src/Diagram/DiagramMultipleItemProperties.h \
	src/Diagram/DiagramPathItem.h \
	src/Diagram/DiagramProperties.h \
	src/Diagram/DiagramPolygonItem.h \
	src/Diagram/DiagramPolylineItem.h \
	src/Diagram/DiagramTextItem.h \
	src/Diagram/DiagramTypes.h \
	src/Diagram/DiagramUndo.h \
	src/Diagram/DiagramWidgets.h \
	\
	src/Items/ChartBoxItem.h \
	src/Items/ChartEllipseItem.h \
	src/Items/ChartPlusItem.h \
	src/Items/ChartPolygonItem.h \
	src/Items/ChartSumItem.h \
	src/Items/ElectricItems.h \
	src/Items/LogicItems.h \
	\
	src/AboutDialog.h \
	src/DiagramItemDefaultsWidget.h \
	src/DiagramManager.h \
	src/DiagramToolsWidget.h \
	src/MainWindow.h \
	src/PreferencesDialog.h

SOURCES += \
	src/Diagram/Diagram.cpp \
	src/Diagram/DiagramArcItem.cpp \
	src/Diagram/DiagramBase.cpp \
	src/Diagram/DiagramBaseItems.cpp \
	src/Diagram/DiagramBoxItem.cpp \
	src/Diagram/DiagramCurveItem.cpp \
	src/Diagram/DiagramEllipseItem.cpp \
	src/Diagram/DiagramItem.cpp \
	src/Diagram/DiagramItemFactory.cpp \
	src/Diagram/DiagramItemGroup.cpp \
	src/Diagram/DiagramItemPoint.cpp \
	src/Diagram/DiagramLineItem.cpp \
	src/Diagram/DiagramMultipleItemProperties.cpp \
	src/Diagram/DiagramPathItem.cpp \
	src/Diagram/DiagramPolygonItem.cpp \
	src/Diagram/DiagramPolylineItem.cpp \
	src/Diagram/DiagramProperties.cpp \
	src/Diagram/DiagramTextItem.cpp \
	src/Diagram/DiagramTypes.cpp \
	src/Diagram/DiagramUndo.cpp \
	src/Diagram/DiagramWidgets.cpp \
	\
	src/Items/ChartBoxItem.cpp \
	src/Items/ChartEllipseItem.cpp \
	src/Items/ChartPlusItem.cpp \
	src/Items/ChartPolygonItem.cpp \
	src/Items/ChartSumItem.cpp \
	src/Items/ElectricItems.cpp \
	src/Items/LogicItems.cpp \
	\
	src/AboutDialog.cpp \
	src/DiagramItemDefaultsWidget.cpp \
	src/DiagramManager.cpp \
	src/DiagramToolsWidget.cpp \
	src/MainWindow.cpp \
	src/PreferencesDialog.cpp \
	src/main.cpp

RESOURCES += share/jade.qrc

OTHER_FILES += share/jade.rc
RC_FILE = share/jade.rc

# Installation information
#!win32:target.path += /usr/bin
#INSTALLS += target
target.path = /User/Bella/OneDrive/Documentos/UTFPR
INSTALLS += target

# For full uninstall on non-Windows OSes, delete the following files:
#     - Delete file /usr/bin/jade
#     - Delete folder /usr/share/apps/jade (if exists)
#     - Delete folder ~/.jade for each user on the system (if exists)
