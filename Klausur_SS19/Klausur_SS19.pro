TEMPLATE = app
CONFIG += console c++11
CONFIG -= app_bundle
CONFIG -= qt

SOURCES += \
        bahntransport.cpp \
        ladeplatz.cpp \
        lkwtransport.cpp \
        main.cpp \
        schiffstransport.cpp \
        spedition.cpp \
        transport.cpp

DISTFILES += \
    transporte.txt

HEADERS += \
    bahntransport.h \
    ladeplatz.h \
    lkwtransport.h \
    schiffstransport.h \
    spedition.h \
    transport.h
