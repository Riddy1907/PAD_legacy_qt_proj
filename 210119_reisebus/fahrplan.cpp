#include "fahrplan.h"
#include "bus.h"

#include <iostream>
#include <vector>

Fahrplan::Fahrplan()
{

}

int Fahrplan::fahrtAnlegen(string von, string nach, string start, string ende)
{

    //überprüfen ob Fahrten sich überschneiden

    //casten unser Datum "start" und "ende" -> long l_start und l_ende

    long l_start = stol(start);
    long l_ende = stol(ende);

    //1. Kontrolle: Wenn Startdatum NACH Enddatum steht -> Falsch
    if(l_ende <= l_start){
        cout << "Startdatum liegt nach Enddatum!" << endl;
        return -1;
    }

    //2. Kontrolle: überschneiden sich die Daten?
    if(fahrten.size() != 0) {
        for(int i = 0; i < fahrten.size(); i++) {

            long l_indexStart = stol(fahrten[i].getStart());
            long l_indexEnde = stol(fahrten[i].getEnde());

            if(!(l_start > l_indexEnde || l_ende < l_indexEnde)) {
                cout << "Terminüberschneidung mit Fahrt Nummer " << fahrten[i].getNummer() << endl;
                return fahrten[i].getNummer()* -1;
            }
       }
  }
    //Fahrt reinpushen
    Fahrt fahrt(von, nach, start, ende);
    fahrten.push_back(fahrt);

    cout << "Fahrt Nummer " << fahrt.getNummer() << " von " << fahrt.getVon() << " nach " << fahrt.getNach() << " wurde angelegt. " << endl;
    return 0;
}

int Fahrplan::fahrtStornieren(int nummer)
{

    //falls Vector fahrten leer, sage dass keine fahrten vorhanden sind
    if(fahrten.size() == 0) {
        cout << "Es sind keine Fahrten vorhanden." << endl;
    }

    else {

    for(int i = 0; i < fahrten.size(); i++) {
        if(fahrten[i].getNummer() == nummer) {
        cout << "Fahrt Nummer " << fahrten[i].getNummer() << " wurde storniert." << endl;
        fahrten.erase(fahrten.begin()+i);

        return 0;
        }
    }
    cout << "Fahrt Nummer" << nummer << " existiert nicht." << endl;
    return -1;

    }

    return -1;

}

void Fahrplan::fahrtAnzeigen()
{
    cout << "Folgende Fahrten sind gebucht: " << endl;
    for(int i = 0; i < fahrten.size(); i++) {
        cout << "Fahrt Nummer " << fahrten[i].getNummer() << " von " << fahrten[i].getVon() << " nach " << fahrten[i].getNach() << endl;
    }

}

int Fahrplan::busAnlegen(string kennzeichen)
{
   Bus bus(kennzeichen);

   cout << "Bus " << bus.getNummer() << " wurde angelegt" << endl << endl;

}
