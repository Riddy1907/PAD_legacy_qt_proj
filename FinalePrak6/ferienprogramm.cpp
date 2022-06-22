#include "ferienprogramm.h"

#include <iostream>

Ferienprogramm::Ferienprogramm()
{

}

void Ferienprogramm::mainDialog()
{
    while (true) {
        cout << "1: Neues Angebot eintragen\n"
                "2: Alle Angebote anzeigen\n"
                "3: Kind für ein Angebot anmelden\n"
                "4. Buchungsliste für ein Angebot anzeigen\n"
                "5: Angebot löschen\n"
                "0: Beenden." << endl;

        char auswahl;
        cin >> auswahl;

        switch (auswahl) {
        case '1': angebotEintragen();
            break;
        case '2': angeboteAnzeigen();
            break;
        case '3':
            break;
        case '4':
            break;
        case '5':
            break;
        case '0': exit(0);

        default: cout << "Falsche Eingabe!" << endl;
        }
    }
}

void Ferienprogramm::kindAnmelden()
{
    string tmpVorname, tmpNachname, tmpGeburtsdatum;

    int auswahl;

    cout << "Waehlen Sie ein Angebot: ";
    cin >> auswahl;




    cout << "Vorname: ";
    cin >> tmpVorname;
    cout << "Nachname: ";
    cin >> tmpNachname;
    cout << "Geburtsdatum: ";
    cin >> tmpGeburtsdatum;

    Kind kind(tmpVorname, tmpNachname, tmpGeburtsdatum);
    kinderListe.push_back(kind);

    for(int i = 0; i < angebotsListe.size(); i++) {
        if(angebotsListe[i].getId() == auswahl)
            angebotsListe[i] =
    }


}

void Ferienprogramm::angebotEintragen()
{
    string tmpTitel;
    int tmpPlaetze;
    cout << "Titel: ";
    cin >> tmpTitel;
    cout << "Plaetze: ";
    cin >> tmpPlaetze;

    Angebot angebot(tmpTitel, tmpPlaetze);
    angebotsListe.push_back(angebot);
}

void Ferienprogramm::angeboteAnzeigen()
{
    for(int i = 0; i < angebotsListe.size(); i++) {
        cout << angebotsListe[i].getId() << " " << angebotsListe[i].getTitel() << " " << angebotsListe[i].getPlaetze() << "Noch " << angebotsListe[i].getPlaetze() << " Plätze." << endl;
    }
}
