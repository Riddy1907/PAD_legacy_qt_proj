#ifndef LAGERBEREICH_H
#define LAGERBEREICH_H

#include "artikel.h"

#include <vector>

class Lagerbereich
{
public:
    Lagerbereich();
    bool einlagern(Artikel artikel);
    bool auslagern(Artikel artikel);


private:
    long lagerplaetze[100]{0}; //konnen auch Artikel nehmen und von denen die Nummer (Artikelnr) aber long ist einfacher

};

#endif // LAGERBEREICH_H
