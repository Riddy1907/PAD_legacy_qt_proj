#ifndef LAGERBEREICH_H
#define LAGERBEREICH_H

#include "artikel.h"


class Lagerbereich
{
public:
    Lagerbereich();
    bool einlagern(Artikel artikel);
    void auslagern(Artikel artikel);

private:
    int lagerplaetze[100]; //100 nummerierte Stellplaetze für Paletten

};

#endif // LAGERBEREICH_H
