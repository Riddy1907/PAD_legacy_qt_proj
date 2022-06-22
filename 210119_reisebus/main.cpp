#include <iostream>

#include "fahrplan.h"
#include "bus.h"

using namespace std;

int main()
{
    string tmpVon, tmpNach, tmpStart, tmpEnde;
    int stornWahl;
    string tmpBusNr;

    Fahrplan meinFahrplan;

    while (true) {
        cout << "1: Fahrt anlegen\n"
                "2: Fahrt stornieren\n"
                "3: Fahrt anzeigen\n"
                "4: Bus anlegen\n"
                "0: Beenden" << endl << endl;

        int auswahl;

        cout << "Wählen Sie aus: ";
        cin >> auswahl;
        cout << endl;

        switch (auswahl) {
        case 1:
            cout << "Geben Sie den Startort ein: ";
            cin >> tmpVon;
            cout << "Geben Sie den Zielort ein: ";
            cin >> tmpNach;
            cout << "Geben Sie den Beginn der Fahrt ein: ";
            cin >> tmpStart;
            cout << "Geben Sie das Ende der Fahrt ein: ";
            cin >> tmpEnde;

            system("clear");

            meinFahrplan.fahrtAnlegen(tmpVon,tmpNach,tmpStart,tmpEnde);

            break;
        case 2:
            cout << "Geben Sie die Nummer der Fahrt ein: ";
            cin >> stornWahl;

            meinFahrplan.fahrtStornieren(stornWahl);

            break;
        case 3: meinFahrplan.fahrtAnzeigen();
            break;
        case 4:
            cout << "Welche Busnummer: ";
            cin >> tmpBusNr;
            meinFahrplan.busAnlegen(tmpBusNr);

            break;
        case 0: exit(0);

        //Bei ungültiger Eingabe
        default: cout << "Falsche Eingabe!" << endl << endl;

        }

    }

    return 0;
}
