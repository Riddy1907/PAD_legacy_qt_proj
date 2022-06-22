#ifndef WARENWIRTSCHAFTSSYSTEM_H
#define WARENWIRTSCHAFTSSYSTEM_H

#include "lagerbereich.h"
#include "artikel.h"

#include <vector>
#include <iostream>

class Warenwirtschaftssystem
{
public:
    Warenwirtschaftssystem();
    void benutzerDialog();

private:
    Lagerbereich lager;
    vector<Artikel>alleArtikel;
};

#endif // WARENWIRTSCHAFTSSYSTEM_H
