#include <iostream>

#include "fahrplan.h"

using namespace std;

int main()
{
    Fahrplan fahrplan;

    string tmp_von, tmp_nach, tmp_start, tmp_ende;
    int stornoWahl;

    while (true) {
        cout << "1: Fahrt anlegen\n"
                "2: Fahrt stornieren\n"
                "0: Programmende" << endl << endl;

        //Benutzer trifft Auswahl
        char auswahl;
        cout << "Menu auswaehlen: ";
        cin >> auswahl;

        switch (auswahl) {
        case '1':
            cout << "Geben Sie den Startort ein: ";
            cin >> tmp_von;
            cout << "Geben Sie den Zielort ein: ";
            cin >> tmp_nach;
            cout << "Geben Sie den Beginn der Fahrt ein: ";
            cin >> tmp_start;
            cout << "Geben Sie das Ende der Fahrt ein: ";
            cin >> tmp_ende;

            //tmpVariablen werden an Methode fahrtanlegen übergeben und in der Methode wird fahrt angelegt
            fahrplan.fahrtAnlegen(tmp_von, tmp_nach, tmp_start, tmp_ende);
            break;

        case '2':
            cout << "Geben Sie die Nummer der Fahrt ein: ";
            cin >> stornoWahl;
            fahrplan.fahrtStornieren(stornoWahl);
            break;
        case '0': return 0;

        default: cout << "Falsche Eingabe!" << endl;

        }

    }

}
