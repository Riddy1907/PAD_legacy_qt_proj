TEMPLATE = app
CONFIG += console c++11
CONFIG -= app_bundle
CONFIG -= qt

SOURCES += \
        ladeplatz.cpp \
        main.cpp \
        spedition.cpp

DISTFILES += \
    transporte.txt

HEADERS += \
    ladeplatz.h \
    spedition.h
