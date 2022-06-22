#ifndef ANGEBOT_H
#define ANGEBOT_H

#include <vector>
#include <string>
#include <iostream>


using namespace std;

//unser Datentyp Kind ist ein struct:
struct Kind{
    string vorname;
    string nachname;
    string geburtdatum;
};

class Angebot
{
public:
    Angebot(); //StandradKonstruktor
    Angebot(string, int); //allg. Konstruktor
    void kindAufnehmen(Kind kind); //Methode kindAufnehmen mit Attribut kind vom Datentyp Kind
    int freiePlaetze();
    bool istVoll();
    void buchungsListeAnzeigen();

    //getter:
    string getTitel() const;
    int getPlaetze() const;
    int getId() const;

    //setter:
    void setTitel(const string &value);
    void setPlaetze(int value);

private:
    int plaetze;
    string titel;
    int id;
    static int next_id;
    vector<Kind>teilnehmer;
    bool voll;

};

#endif // ANGEBOT_H
