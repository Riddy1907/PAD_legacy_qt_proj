#ifndef FERIENPROGRAMM_H
#define FERIENPROGRAMM_H

#include "angebot.h" //unsere Klasse Angebot wird hier verwendet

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
    void buchungslisteAlleAngebotenAnzeigen();

private:
    vector<Angebot> angebotsListe;
};

#endif // FERIENPROGRAMM_H
