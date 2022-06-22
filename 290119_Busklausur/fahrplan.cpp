#include "fahrplan.h"

Fahrplan::Fahrplan()
{

}

int Fahrplan::fahrtAnlegen(string von, string nach, string start, string ende)
{
    //string zu zahl casten
    double zahlStart = stol(start);
    double zahlEnde = stol(ende);

    //start muss vor ende liegen
    if(zahlStart > zahlEnde) {
        cout << "Startdatum darf nicht nach Enddatum liegen." << endl;
        return -1;
    }

    //überprüfen ob sich diese Fahrt mit einer vorhanden ueberschneidet
    for(unsigned long i = 0; i < fahrten.size(); i++) {

        //casten unsere strings getStart und getEnde zu double
        double indexStart = stol(fahrten[i].getStart());
        double indexEnde = stol(fahrten[i].getEnde());

        //Bedingung wg. ueberschneiden
        if(!(zahlStart > indexEnde || zahlEnde < indexEnde)) {
            cout << "Fahrt überschneidet sich mit Fahrt Nummer " << fahrten[i].getNummer() << endl;
            return fahrten[i].getNummer() * (-1);
        }
    }

    Fahrt fahrt(von, nach, start, ende);

    fahrten.push_back(fahrt);

    cout << "Fahrt " << fahrt.getNummer() << " wurde angelegt." << endl;

    return fahrt.getNummer();
}

int Fahrplan::fahrtStornieren(int nummer)
{
    for(unsigned long i = 0; i < fahrten.size(); i++) {
        if(fahrten[i].getNummer() == nummer) {
            cout << "Fahrt Nummer " << fahrten[i].getNummer() << " wurde storniert." << endl;
            fahrten.erase(fahrten.begin()+i);
            return 0;
        }
    }

    if(fahrten.size() == 0)
        cout << "Fahrt Nummer " << nummer << " existiert nicht (keine Fahrten angelegt)." << endl;
    else
    cout << "Fahrt Nummer " << nummer << " existiert nicht." << endl;
}
