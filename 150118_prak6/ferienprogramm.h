#ifndef FERIENPROGRAMM_H
#define FERIENPROGRAMM_H

#include "angebot.h"
#include "kind.h"

#include <iostream>
#include <vector>

class Ferienprogramm
{
public:
    Ferienprogramm();
    void mainDialog();
    void kindAnmelden();
    void angebotEintragen();
    void angeboteAnzeigen();

    void pruefung();

private:
    vector<Angebot*>angebotListe;
    vector<Kind*>kinderListe;

};


#endif // FERIENPROGRAMM_H
