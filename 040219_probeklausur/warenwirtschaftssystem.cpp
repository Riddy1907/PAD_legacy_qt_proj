#include "warenwirtschaftssystem.h"

Warenwirtschaftssystem::Warenwirtschaftssystem()
{

}

void Warenwirtschaftssystem::benutzerDialog()
{
    while (true) {

        long artikelNr;
        string artikelName;

        cout << "1: Artikel anlegen\n"
                "2: Artikel einlagern\n"
                "3: Artikel auslagern\n"
                "0: Programm beenden" << endl << endl;

        char auswahl;
        cin >> auswahl;

        switch (auswahl) {
        case '1': {
            cout << "Artikelnummer: ";
            cin >> artikelNr;
            cout << "Artikelname: ";
            cin >> artikelName;

            //Objekt tmpArtikel in alleArtikel pushen
            Artikel tmpArtikel(artikelNr, artikelName);

            alleArtikel.push_back(tmpArtikel);

            Lagerbereich lagerbereich;

            lagerbereich.einlagern(tmpArtikel);

        }

            break;
        case '2':
            break;
        case '3':
            break;
        case '0': exit(0);

        default: cout << "Falsche Eingabe!" << endl;

        }

    }

}

