TEMPLATE = app
CONFIG += console c++11
CONFIG -= app_bundle
CONFIG -= qt

SOURCES += \
        Aktiendepot.cpp \
        Buchung.cpp \
        Festgeldkonto.cpp \
        Girokonto.cpp \
        Hypothekenkonto.cpp \
        Konto.cpp \
        KontoVerwaltung.cpp \
        datum.cpp \
        main.cpp

HEADERS += \
    Aktiendepot.h \
    Buchung.h \
    Festgeldkonto.h \
    Girokonto.h \
    Hypothekenkonto.h \
    Konto.h \
    KontoVerwaltung.h \
    datum.h
