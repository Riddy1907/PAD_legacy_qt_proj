#ifndef WARENWIRTSCHAFTSSYSTEM_H
#define WARENWIRTSCHAFTSSYSTEM_H

#include <vector>
#include <iostream>

#include <lagerbereich.h>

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
