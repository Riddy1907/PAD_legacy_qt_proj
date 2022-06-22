#ifndef FERIENPROGRAMM_H
#define FERIENPROGRAMM_H



#include "angebot.h"
#include <iostream>

class Ferienprogramm
{
public:
    Ferienprogramm();
    void mainDialog();
    void angebotEintragen();
    void angeboteAnzeigen();

private:
    vector<Angebot>angebotsListe;
    const int start = 26;
    const int ende = 32;
};

#endif // FERIENPROGRAMM_H
