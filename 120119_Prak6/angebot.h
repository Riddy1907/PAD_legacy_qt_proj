#ifndef ANGEBOT_H
#define ANGEBOT_H

#include <string>
#include <vector>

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
    vector<Kind*>teilnehmer;
    bool voll;

};

#endif // ANGEBOT_H
