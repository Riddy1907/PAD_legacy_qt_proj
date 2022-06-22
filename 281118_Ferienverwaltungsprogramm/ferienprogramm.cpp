#include "ferienprogramm.h"

Ferienprogramm::Ferienprogramm()
{

}

void Ferienprogramm::mainDialog()
{
    cout << "Willkommen zum Kinderferienprogramm der Stadt Darmstadt\n"
            "Ihnen stehen folgende Funktionen zur Verfügbar:\n"
            "1: Neues Angebot eintragen\n"
            "2: Alle Angebote anzeigen\n"
            "3: Kind für ein Angebot anmelden\n"
            "4: Buchungsliste für ein Angebot anzeigen\n"
            "5: Angebot löschen\n\n"
            "0: Zum Beenden des Programmes" << endl;

    while (true) {
        int eingabe;
        cout << "Wählen Sie einen Menüpunkt aus: ";
        cin >> eingabe;

        switch (eingabe) {
        case 1:
            break;
        case 2:
            break;
        case 3:
            break;
        case 4:
            break;
        case 5:
            break;
        case 0: exit(0);

        default: cout << "Falsche Eingabe!" << endl;
        }
    }
}

void Ferienprogramm::angebotEintragen()
{
    string tmpTitel;
    int tmpPlaetze;

    cout << "Titels Angebots: ";
    cin >> tmpTitel;
    cout << "Anzahl der Plätze: ";
    cin >> tmpPlaetze;

    //Füllen unseren allg. Konstruktor >Angebot(string, int)<
    Angebot angebot(tmpTitel, tmpPlaetze);

    angebotsListe.push_back(angebot);
}

