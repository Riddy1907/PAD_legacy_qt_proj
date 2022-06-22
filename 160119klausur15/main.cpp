#include <iostream>

#include "fahrplan.h"

using namespace std;

int main()
{

    Fahrplan fahrplan;

    while(true) {
        cout << "1: Fahrt anlegen\n"
                "2: Fahrt stornieren\n"
                "0: Programmende" << endl << endl;

        int auswahl;
        cout << "Wählen Sie einen Menüpunkt aus: ";
        cin >> auswahl;

        switch (auswahl) {
        case 1: {
            system("clear");
            cout << "Von: ";
            string tmpVon;
            cin >> tmpVon;
            cout << "Nach: ";
            string tmpNach;
            cin >> tmpNach;
            cout << "Start: ";
            string tmpStart;
            cin >> tmpStart;
            cout << "Ende: ";
            string tmpEnde;
            cin >> tmpEnde;

            fahrplan.fahrtAnlegen(tmpVon,tmpNach,tmpStart,tmpEnde);

            break;
        }
        case 2:
            system("clear");
            int stornoNr;
            cout << "Geben Sie die Nummer der Fahrt ein: ";
            cin >> stornoNr;
            fahrplan.fahrtStornieren(stornoNr);
            break;
        case 0: exit(0);

        default: cout << "Falsche Eingabe!" << endl;

        }

    }

    return 0;
}
