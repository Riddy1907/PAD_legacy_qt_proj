TEMPLATE = app
CONFIG += console c++11
CONFIG -= app_bundle
CONFIG -= qt

SOURCES += \
        album.cpp \
        exif.cpp \
        image.cpp \
        imageview.cpp \
        main.cpp

HEADERS += \
    album.h \
    exif.h \
    image.h \
    imageview.h
