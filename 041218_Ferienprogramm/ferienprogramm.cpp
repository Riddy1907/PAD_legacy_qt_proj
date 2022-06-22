#include "ferienprogramm.h"

Ferienprogramm::Ferienprogramm()
{

}

void Ferienprogramm::mainDialog()
{
    //Begrüßung wird nur beim ersten Start angezeigt:
    cout << "Willkommen zum Ferienprogramm der Stadt Darmstadt" << endl;

    while (true) {

    cout << endl;

    cout << "Ihnen stehen folgende Auswahlmöglichkeiten zur Verfügung:\n"
            "1: Neues Angebot erstellen\n"
            "2: Alle Angebote anzeigen\n"
            "3: Kind für ein Angebot anmelden\n"
            "4: Buchungsliste für ein Angebot anzeigen\n"
            "5: Angebot löschen\n\n"
            "0: Zum Beenden des Programmes\n" << endl;

    //Menupunktauswahl durch den Benutzer:
    int auswahl;
    cin >> auswahl;

    switch (auswahl) {
    case 1: this->angebotEintragen();
        break;
    case 2: this->angeboteAnzeigen();
        break;
    case 3:
    {
        system("clear");

        if(angebotsListe.size() < 1) {
            cout << "Es sind noch keine Angebote vorhanden!" << endl << endl;
        }

        else {

        this->angeboteAnzeigen();

        cout << "Geben Sie die ID des Angebotes ein: ";
        int auswahl;
        cin >> auswahl;

        auswahl -=1;

        char weiter;

        do{

        if(angebotsListe[auswahl].getVoll() == false) {

            Kind tmpKind;

            cout << "Vorname: ";
            cin >> tmpKind.vorname;
            cout << "Nachname: ";
            cin >> tmpKind.nachname;
            cout << "Geburtsdatum: ";
            cin >> tmpKind.geburtsdatum;

            angebotsListe[auswahl].kindAufnehmen(tmpKind);

            cout <<"Möchten Sie diesem Angebot weitere Teilnehmer hinzufügen? (j/n): ";
            cin >> weiter;
        }

        else {
            cout << "Dieses Angebot ist schon ausgebucht!" << endl;
            break;
        }
        } while (weiter == 'j');

    }
    }
        break;
    case 4:
        if(angebotsListe.empty())
            cout << "Es gibt noch keine Angebote! (Der Vektor angebotsliste ist leer)" << endl;

        else {
            this->angeboteAnzeigen();
        cout << "Geben Sie die ID des Angebotes ein: ";
        int auswahl;
        cin >> auswahl;

        if(angebotsListe[auswahl].getTeilnehmer().empty())
            cout << "Da drin sind noch keine angemeldet Lol"<<endl;

        auswahl -=1;

        for(int i = 0; i < angebotsListe[auswahl].getTeilnehmer().size(); i++) {
            cout << angebotsListe[auswahl].getTeilnehmer().at(i).vorname;
            cout << " ";
            cout << angebotsListe[auswahl].getTeilnehmer().at(i).nachname;
            cout << " ";
            cout << angebotsListe[auswahl].getTeilnehmer().at(i).geburtsdatum;
            cout << endl;
        }
        }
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
    char weiter;

    do {

    string tmpTitel;
    int tmpPlaetze;

    cout << "Titel des Angebots: ";
    cin >> tmpTitel;
    cout << "Anzahl der Plätze: ";
    cin >> tmpPlaetze;

    //erstelle ein Objekt tmpAngebot, dieser erwartet zwei Parameter
    Angebot tmpAngebot(tmpTitel, tmpPlaetze);

    angebotsListe.push_back(tmpAngebot);

    cout <<"Möchten Sie weitere Angebote hinzufügen? (j/n) ";
    cin >> weiter;

    } while (weiter == 'j');

}

void Ferienprogramm::angeboteAnzeigen()
{
    //Falls noch keine Angebote, dann gib folgendes aus:
   // if(angebotsListe.size() < 1) {
     //   cout << "Es sind noch keine Angebote vorhanden!" << endl << endl;
   // }

   // else {

    for(unsigned long i = 0; i < angebotsListe.size(); i++) {
        cout << angebotsListe[i].getId() << ": ";
        cout << angebotsListe[i].getTitel();
        cout << "   " << angebotsListe[i].getPlaetze() << " Plätze";
        cout << "   " << "Noch " <<angebotsListe[i].freiePlaetze() << " freie Plätze" << endl;

        }
   // }
}
