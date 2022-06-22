#ifndef FERIENPROGRAMM_H
#define FERIENPROGRAMM_H

#include <iostream>

#include "angebot.h"
#include "kind.h"

class Ferienprogramm
{
public:
    Ferienprogramm();
    void mainDialog();
    void kindAnmelden();
    void angebotEintragen();
    void angeboteAnzeigen();

private:
    vector<Angebot>angebotsListe;
    vector<Kind>kinderListe;
};

#endif // FERIENPROGRAMM_H
