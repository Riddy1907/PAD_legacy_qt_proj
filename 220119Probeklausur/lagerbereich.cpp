#include "lagerbereich.h"

#include <iostream>

Lagerbereich::Lagerbereich()
{

}

bool Lagerbereich::einlagern(Artikel artikel)
{
    for(int i = 0; i < 100; i++) {
        if(lagerplaetze[i] == 0) {
            lagerplaetze[i] = artikel.getNummer();
            cout << "Unser Artikel " << artikel.getNummer() << " wurde in Lagerplatz " << i << " gespeichert" << endl;
            return true;
        }

    }
    cout << "Lager ist voll!" << endl;
    return false;


    for(int i = 0; i < 100; i++) {
        cout <<"Geben unser Array mal aus: " << lagerplaetze[i] << endl;
    }

}

bool Lagerbereich::auslagern(Artikel artikel)
{
    for(int i = 0; i < 100; i++) {
        if(lagerplaetze[i] == artikel.getNummer()) {
            lagerplaetze[i] = 0;
            cout << artikel.getName() <<" ausgelagert aus Lagerplatz" << i << "." << endl;
            return true;
        }
    }
    return false;
}
