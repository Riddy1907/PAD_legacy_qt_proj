#ifndef ANGEBOT_H
#define ANGEBOT_H

#include "kind.h"

#include <vector>

class Angebot
{
public:
    Angebot();
    Angebot(string, int);
    void kindAufnehmen(Kind* p_kind);
    int freiePlaetze();
    bool istVoll();

    int getPlaetze() const;

    string getTitel() const;

    int getId() const;

private:
    int plaetze;
    string titel;
    int id;
    static int nextID;
    vector<Kind>teilnehmer;
    bool voll;
};

#endif // ANGEBOT_H
