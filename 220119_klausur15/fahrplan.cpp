#include "fahrplan.h"

Fahrplan::Fahrplan()
{

}

int Fahrplan::fahrtAnlegen(string von, string nach, string start, string ende)
{
    Fahrt fahrt(von, nach, start, ende);

    fahrten.push_back(fahrt);

    cout << "Fahrt " << fahrt.getNummer() << " wurde angelegt." << endl;

    return 0;

}

int Fahrplan::fahrtStornieren(int nummer)
{
    for(unsigned long i = 0; i < fahrten.size(); i++) {
        if(fahrten[i].getNummer() == nummer) {
            cout << "Fahrt Nummer " << fahrten[i].getNummer() << " wurde storniert." << endl << endl;
            fahrten.erase(fahrten.begin()+i);
            return fahrten[i].getNummer();
        }

    }

        cout << "Fahrt Nummer " << nummer << " existiert nicht." << endl << endl;
        return -1;

}
