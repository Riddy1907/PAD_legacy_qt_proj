#include "fahrplan.h"


Fahrplan::Fahrplan()
{

}

int Fahrplan::fahrtAnlegen(string tmpVon, string tmpNach, string tmpStart, string tmpEnde)
{
    Fahrt fahrt(tmpVon, tmpNach, tmpStart, tmpEnde);

    fahrten.push_back(fahrt);

}

int Fahrplan::fahrtStornieren(int fahrtNr)
{

    for(unsigned int i = 0; i < fahrten.size(); i++) {
        if(fahrten[i].getNummer() == fahrtNr) {
            fahrten.erase(fahrten.begin()+i);
            cout << "Fahrt " << fahrtNr << " wurde storniert." << endl;
            return fahrtNr;
        }
     cout << "Schleife durhc" << endl;

    }
    cout << "Fahrt Nummer " << fahrtNr << " existiert nicht." << endl;
    return fahrtNr*-1;
}
