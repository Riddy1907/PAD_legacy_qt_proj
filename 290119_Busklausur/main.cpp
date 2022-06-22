#include <iostream>

#include "fahrplan.h"

using namespace std;

int main()
{
    Fahrplan fahrplan;

    string tmpVon, tmpNach, tmpStart, tmpEnde;

    int stornoNr;

    while (true) {
        cout << "1: Fahrt anlegen\n"
                "2: Fahrt stornieren\n"
                "0: Programmende" << endl;

        char auswahl;
        cin >> auswahl;

        switch (auswahl) {
        case '1':
            cout << "Von: ";
            cin >> tmpVon;
            cout << "Nach: ";
            cin >> tmpNach;
            cout << "Start: ";
            cin >> tmpStart;
            cout << "Ende: ";
            cin >> tmpEnde;

            fahrplan.fahrtAnlegen(tmpVon, tmpNach, tmpStart, tmpEnde);

            break;
        case '2':
            cout << "Fahrtnummer: ";
            cin >> stornoNr;

            fahrplan.fahrtStornieren(stornoNr);

            break;
        case '0': return 0;
            break;

        default: cout << "Falsche Eingabe!" << endl;

        }
    }
}
