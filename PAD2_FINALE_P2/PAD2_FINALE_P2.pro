TEMPLATE = app
CONFIG += console c++11
CONFIG -= app_bundle
CONFIG -= qt

SOURCES += \
        booking.cpp \
        customer.cpp \
        flightbooking.cpp \
        hotelbooking.cpp \
        main.cpp \
        rentalcarreservation.cpp \
        travel.cpp \
        travelagency.cpp

HEADERS += \
    booking.h \
    customer.h \
    flightbooking.h \
    hotelbooking.h \
    rentalcarreservation.h \
    travel.h \
    travelagency.h
