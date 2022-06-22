#include "ferienprogramm.h"

Ferienprogramm::Ferienprogramm()
{

}

void Ferienprogramm::mainDialog()
{
    cout << "Willkommen zum Kinderferienprogramm der Stadt Darmstadt! \n"
            "Ihnen stehen folgende Funktionen zur Verfuegung:\n"
            "1: Neues Angebot eintragen\n"
            "2: Alle Angebote anzeigen\n"
            "3: Kind fuer ein Angebot anmelden\n"
            "4: Buchungsliste fuer ein Angebot anzeigen\n"
            "5: Angebot loeschen\n\n"
            "0: Zum Beenden des Programmes" << endl;

}

void Ferienprogramm::kindAnmelden()
{
    string tmpVorname, tmpNachname, tmpGeburtsdatum;

        cout <<"Geben Sie die Daten des Kindes ein:"<<endl;
        cout << "Vorname: ";
        cin >> tmpVorname;
        cout << "Nachname: ";
        cin >> tmpNachname;
        cout << "Geburtsdatum: ";
        cin >> tmpGeburtsdatum;
   // Kind* tmpKind;
        Kind tmpKind(tmpVorname, tmpNachname, tmpGeburtsdatum);

        kinderListe.push_back(&tmpKind);



}

void Ferienprogramm::angebotEintragen()
{
    string tmpAngebot;
    int tmpPlaetze;

        cout << "Titel des Angebots: ";
        cin >> tmpAngebot;
        cout << "Anzahl Plaetze: ";
        cin >> tmpPlaetze;
        Angebot *tmpAngebote;




        Angebot tmpAngbot (tmpAngebot,tmpPlaetze);
        *tmpAngebote = tmpAngbot;

        angebotListe.push_back(tmpAngebote);

}

void Ferienprogramm::pruefung()
{
    cout << "pruefung augefuehrt"<<endl;

    for(int i=0;i < kinderListe.size();i++){
        cout <<"ushfifhf"<<endl;
        cout << kinderListe.at(i)->getname() <<endl;
}
}
