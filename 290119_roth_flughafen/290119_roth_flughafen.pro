TEMPLATE = app
CONFIG += console c++11
CONFIG -= app_bundle
CONFIG -= qt

SOURCES += \
        main.cpp \
    airport.cpp \
    flight.cpp \
    carrier.cpp

HEADERS += \
    airport.h \
    flight.h \
    carrier.h
