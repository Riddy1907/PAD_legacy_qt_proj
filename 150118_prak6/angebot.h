#ifndef ANGEBOT_H
#define ANGEBOT_H

#include "kind.h"

class Angebot
{
public:
    Angebot();
    Angebot(string, int);
    void kindAufnehmen(Kind* kind);
    int freiePlaetze();
    bool istVoll();

private:
    int plaetze;
    string titel;
    int id;
    Kind* teilnehmer;
    //int anzahl_teilnehmer;
    bool voll;

};

#endif // ANGEBOT_H
