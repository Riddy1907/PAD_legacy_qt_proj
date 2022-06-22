#include "warenwirtschaftssystem.h"


Warenwirtschaftssystem::Warenwirtschaftssystem()
{

}

void Warenwirtschaftssystem::benutzerDialog()
{
    string artikelName;
    int artikelNr;

    while (true) {
        cout << "1: Artikel anlegen\n"
                "2: Artikel einlagern\n"
                "3: Artikel auslagern\n"
                "0: Programm beenden" << endl << endl;

        //Benutzer waehlt Menuepunkt aus:
        char auswahl;
        cout << "Waehlen Sie einen Menuepunkt: ";
        cin >> auswahl;

        switch (auswahl) {
        case '1':  {
            cout << "Artikelname: ";
            cin >> artikelName;
            cout << "Artikelnummer: ";
            cin >> artikelNr;

            //Objekt artikel angelegt von der Klasse Artikel und in den Vektor alle Artikel gepusht
            Artikel artikel(artikelNr, artikelName);
            alleArtikel.push_back(artikel);

        }
            break;

        case '2':   {
            cout << "Artikelnummer zum Einlagern: " << endl;
            cin >> artikelNr;

            for(int i = 0; i < alleArtikel.size(); i++) {
                //1. Uberprufung: ist der Artikel vorhanden?
                if(alleArtikel[i].getNummer() == artikelNr) {
                        lager.einlagern(alleArtikel[i]);
                    }
                else cout << "So einen Artikel zum Einlagern gibt es nicht!" << endl;
                }
            }
            break;


        case '3': {
            cout << "Artikelnummer zum Auslagern: "<< endl;
            cin >> artikelNr;

            for(int i = 0; i < alleArtikel.size(); i++) {
                if(alleArtikel[i].getNummer() == artikelNr) {
                    lager.auslagern(alleArtikel[i]);
                }
                else cout << "So einen Artikel zum Auslagern gibt es nicht !" << endl;
            }
        }
            break;
        case '0': exit(0);

        default: cout << "Falsche Eingabe!" << endl;

        }



    }

}
