#include <cstdlib>
#include <iostream>

#include "KontoVerwaltung.h"

using namespace std;

int main() {

    KontoVerwaltung myKontoVerwaltung;
    myKontoVerwaltung.dateienEinlesen();

    while (true) {
        char eingabe;
        cout << "1: Gebuehren fuer ein Konto anzeigen" << endl;
        cout << "2: Ausgewaehlte Buchungen anzeigen" << endl;
        cout << "3: Kunden bewerten" << endl;
        cout << "0: Programm abbrechen" << endl;
        cin >> eingabe;

        switch (eingabe) {
            case '1':
            {
                string kontoNummer, jahr;

                cout << "Geben Sie die Kontonummer und die Jahreszahl ein: " << endl;
                cin >> kontoNummer >> jahr;

                
            }
                break;
            case '2':
            {
                string kontoNummer, von, bis;
                cout << "Geben Sie die Kontonummer, Start- und Enddatum ein: " << endl;
                cin >> kontoNummer >> von >>bis;
                
            }
                break;

            case '3':
            {
                
            }
                break;
            case '0': return 0;
                break;
            default:
                cout << "Ungueltige Eingabe" << endl;
                ;
                break;
        }

    }
    return 0;
}

