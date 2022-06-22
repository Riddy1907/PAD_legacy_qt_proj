#include "lagerbereich.h"

//static int counter = 0;


Lagerbereich::Lagerbereich()
{

}

bool Lagerbereich::einlagern(Artikel artikel, int p_menge)
{
    int cnt=0;

        for(int i = 0; i < 100; i++) {
            if(lagerplaetze[i] == 0) { //Überprüfung ob Platz frei ist
                lagerplaetze[i] = artikel.getNummer(); //dieser freie Platz wird belegt mit der artikelnummer
                cout << artikel.getName() << " wurde in Lagerplatz " << i+1 << " eingelagert." << endl;
                cnt++;
                p_menge--;
                if(p_menge == 0)
                    break;

        }
            if(p_menge > 100){
                cout << "es werden " << cnt << " artikel von " << p_menge << "eingelagert"<<endl;
                return true;
            }
    }

   // cout << "***Lager ist ausgeschöpft***!" << endl;
    return false;
}

bool Lagerbereich::auslagern(Artikel artikel)
{
    for(int i = 0; i < 100; i++) {
        if(lagerplaetze[i] == artikel.getNummer()) {
            lagerplaetze[i] = 0;
            cout << artikel.getName() << " wurde ausgelagert aus Lagerplatz " << i << endl;
            return true;
        }
    }
    return false;
}

long Lagerbereich::arraySize()
{
    int counter;

    for(int i = 0; i < 100; i++) {
        if(lagerplaetze[i] != 0)
            counter++;
    }
    return counter;
}
