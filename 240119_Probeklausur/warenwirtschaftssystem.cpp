#include "warenwirtschaftssystem.h"

static int counter;

Warenwirtschaftssystem::Warenwirtschaftssystem()
{

}

void Warenwirtschaftssystem::benutzerDialog()
{
    string artikelName;
    long artikelNr;
    int menge;

    bool erfolg = false;

    while (true) {
        cout << "1: Artikel anlegen\n"
                "2: Artikel einlagern\n"
                "3: Artikel auslagern\n"
                "0: Programm beenden" << endl << endl;

        char auswahl;

        cout << "Auswahl: ";
        cin >> auswahl;

        switch (auswahl) {
        case '1': {

            char weiter;

            do {

            cout << "Artikelname: ";
            cin >> artikelName;

            Artikel artikel(artikelName);

            alleArtikel.push_back(artikel);

            cout << "Artikel " << artikel.getName() << " mit der Artikelnummer " << artikel.getNummer() << " wurde erstellt" << endl;

            cout << "Weitere Artikel anlegen? (j/n): ";
            cin >> weiter;

            } while (weiter == 'j') ;

            cout << "Kehre zurück ins Hauptmenü: " << endl << endl;

        }

            break;
        case '2': {

            system("clear");

            //Ausgabe aller bisher angelegten Artikel zur besseren Auswahl
            for(unsigned long i = 0; i < alleArtikel.size(); i++) {
                cout << "Waehle: " << alleArtikel[i].getNummer() << " " << alleArtikel[i].getName() << endl;

            }

            //Benutzer gibt Artikelnummer ein
            cout << "Artikelnummer: ";
            cin >> artikelNr;

            //Benutzer gibt Menge ein:
            cout << "Menge: ";
            cin >> menge;



            //Vektor <alleArtikel> durchsuchen bis artikelNr gefunden wurde, ansonsten erfolg = false und Fehlerausgabe!
            for(int j = 0; j < menge; j++) {
                for(unsigned long i = 0; i < alleArtikel.size(); i++) {
                    if(alleArtikel[i].getNummer() == artikelNr) {
                        lager.einlagern(alleArtikel[i]);
                        erfolg = true;
                    }
                }
            }

            //wenn Artikel nicht
            if(erfolg == false) {
            cout << "So einen Artikel zum Einlagern gibt es nicht!" << endl;
            }

            erfolg = false;
        }

            break;
        case '3':
            cout << "Artikelnummer? ";
            cin >> artikelNr;
            cout << "Menge: ";
            cin >> menge;

            for(unsigned long i = 0; i < alleArtikel.size(); i++) { //geht vektor alleArtikel durch bis getNummer gefunden wurde
                if(alleArtikel[i].getNummer() == artikelNr)
                    lager.auslagern(alleArtikel[i]);
            }

            break;
        case '0': exit(0);

        default: cout << "Falsche Eingabe!" << endl;

        }

    }

}
