QT       += core gui

greaterThan(QT_MAJOR_VERSION, 4): QT += widgets

CONFIG += c++17

# You can make your code fail to compile if it uses deprecated APIs.
# In order to do so, uncomment the following line.
#DEFINES += QT_DISABLE_DEPRECATED_BEFORE=0x060000    # disables all the APIs deprecated before Qt 6.0.0

SOURCES += \
    infopanel.cpp \
    main.cpp \
    mainmenu.cpp \
    mainwindow.cpp \
    mood_sleep.cpp \
    review_sleep.cpp \
    sportapp.cpp \
    sportdialog.cpp \
    sportwindow.cpp \
    startwindow.cpp \
    take_new.cpp\
    dialog1.cpp\
    mood.cpp\
    dietpanel.cpp\
    newsnack.cpp\
    mooddialog.cpp
HEADERS += \
    infopanel.h \
    mainmenu.h \
    mainwindow.h \
    mood_sleep.h \
    review_sleep.h \
    sportapp.h \
    sportdata.h \
    sportdialog.h \
    sportwindow.h \
    startwindow.h \
    take_new.h\
    dialog1.h\
    mood.h\
    dietpanel.h\
    newsnack.h\
    mooddialog.h

FORMS += \
    infopanel.ui \
    mainmenu.ui \
    mainwindow.ui \
    mood_sleep.ui \
    review_sleep.ui \
    sportapp.ui \
    sportdialog.ui \
    sportwindow.ui \
    startwindow.ui \
    take_new.ui\
    dialog1.ui\
    mood.ui\
    dietpanel.ui\
    newsnack.ui\
    mooddialog.ui

# Default rules for deployment.
qnx: target.path = /tmp/$${TARGET}/bin
else: unix:!android: target.path = /opt/$${TARGET}/bin
!isEmpty(target.path): INSTALLS += target

RESOURCES += \
    images.qrc
DISTFILES += \
    recipes.json
