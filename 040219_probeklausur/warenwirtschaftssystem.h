#ifndef WARENWIRTSCHAFTSSYSTEM_H
#define WARENWIRTSCHAFTSSYSTEM_H

#include "lagerbereich.h"

#include <vector>
#include <iostream>

class Warenwirtschaftssystem
{
public:
    Warenwirtschaftssystem();
    void benutzerDialog();

private:
    Lagerbereich lager;
    vector<Artikel>alleArtikel; //alle unsere Artikel Objekte werden in diesen Vektor gepusht
};

#endif // WARENWIRTSCHAFTSSYSTEM_H
