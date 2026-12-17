TEMPLATE = app
CONFIG += console c++17
CONFIG -= app_bundle
CONFIG -= qt

SOURCES += \
        affichage.cpp \
        chemin.cpp \
        intro.cpp \
        jeu.cpp \
        labyrinthe.cpp \
        main.cpp \
        scores.cpp \
        temp.cpp

HEADERS += \
    affichage.h \
    chemin.h \
    constantes.h \
    intro.h \
    jeu.h \
    labyrinthe.h \
    scores.h \
    type.h
