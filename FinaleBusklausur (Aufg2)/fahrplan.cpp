#include "fahrplan.h"


Fahrplan::Fahrplan()
{

}

int Fahrplan::fahrtAnlegen(string tmpVon, string tmpNach, string tmpStart, string tmpEnde)
{


    long long_start, long_ende;

    long_start = stol(tmpStart);
    long_ende = stol(tmpEnde);

    //Überprüfung, ob Startdatum größer Enddatum ist
    if(long_ende < long_start) {
        cout << "Falsch! Startdatum liegt NACH Enddatum liegen. " << endl << endl;
        return -1;
    }

    //Überprüfung, ob Fahrt sich mit vorhanden Fahrten überschneiden
    for(unsigned int i = 0; i < fahrten.size(); i++) {

        if(!(long_ende < stol(fahrten[i].getStart()) || long_start > stol(fahrten[i].getEnde()))) {
                cout << "Fahrt überschneidet sich mit Fahrt " << fahrten[i].getNummer() << endl;
                return -1;
        }
    }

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
