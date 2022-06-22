#include "fahrplan.h"

Fahrplan::Fahrplan()
{

}

int Fahrplan::fahrtAnlegen(string p_von, string p_nach, string p_start, string p_ende)
{
    Fahrt fahrt(p_von, p_nach, p_start, p_ende);

    fahrten.push_back(fahrt);

    cout << "Fahrt Nummer " << fahrt.getNummer() << " wurde angelegt." << endl;

    string s;


}

int Fahrplan::fahrtStornieren(int nummer)
{

    for(int i = 0; i < fahrten.size(); i++) {
        if(fahrten[i].getNummer() ==  nummer) {
            fahrten.erase(fahrten.begin()+i);
            cout << "Fahrt Nummer " << nummer << " wurde storniert." << endl;
        }
    }
        cout << "Diese Fahrt existiert nicht." << endl;
        return -1;

    return nummer;
}
