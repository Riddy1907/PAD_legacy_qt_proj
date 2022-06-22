#ifndef ANGEBOT_H
#define ANGEBOT_H

#include <string>
#include <vector>

using namespace std;

struct Kind {
    string vorname;
    string nachname;
    string geburtsdatum;
};

class Angebot
{
public:
    Angebot(); //Standardkonstruktor
    Angebot(string, int); //allg. Konstruktor
    void kindAufnehmen(Kind kind);
    int freiePlaetze();
    bool istVoll();

private:
    int plaetze;
    string titel;
    int id;
    vector<Kind>teilnehmer;
    bool voll;
};

#endif // ANGEBOT_H
