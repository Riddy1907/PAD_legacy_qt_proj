#ifndef LAGERBEREICH_H
#define LAGERBEREICH_H

#include <artikel.h>
#include <iostream>


class Lagerbereich
{
public:
    Lagerbereich();
    bool einlagern(Artikel artikel,int p_menge);
    bool auslagern(Artikel artikel);

    long arraySize();

private:
    long lagerplaetze[100]{0};

};

#endif // LAGERBEREICH_H
