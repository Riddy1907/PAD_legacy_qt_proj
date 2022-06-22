#include <iostream>

#include "fahrplan.h"

using namespace std;

int main()
{
    Fahrplan fahrplan;

    while (true) {

        string tmpVon, tmpNach, tmpStart, tmpEnde;
        int fahrtNr;

        cout << "1: Fahrt anlegen\n"
                "2: Fahrt stornieren\n"
                "0: Programmende" << endl << endl;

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
            cin >> fahrtNr;

            fahrplan.fahrtStornieren(fahrtNr);

            break;
        case '0': return 0;

        }

    }

}
