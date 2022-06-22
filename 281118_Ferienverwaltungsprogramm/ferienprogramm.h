#ifndef FERIENPROGRAMM_H
#define FERIENPROGRAMM_H

#include "angebot.h"

#include <iostream>
#include <vector>

using namespace std;

class Ferienprogramm
{
public:
    Ferienprogramm();
    void mainDialog();
    void angebotEintragen();
    void angeboteAnzeigen();

private:
    vector<Angebot>angebotsListe;
};

#endif // FERIENPROGRAMM_H
