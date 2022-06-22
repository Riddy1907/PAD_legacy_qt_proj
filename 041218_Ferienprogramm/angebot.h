#ifndef ANGEBOT_H
#define ANGEBOT_H

#include <string>
#include <vector>


using namespace std;

struct Kind{
    string vorname;
    string nachname;
    string geburtsdatum;
};

class Angebot
{
public:
    Angebot();
    Angebot(string, int); //allg. Konstruktor für Attribute Titel und Plaetze
    void kindAufnehmen(Kind kind);
    int  freiePlaetze() const;
    bool istVoll();

    //Getter:
    int getPlaetze() const;
    string getTitel() const;
    int getId() const;
    bool getVoll() const;

    vector<Kind> getTeilnehmer() const;

private:
    int plaetze;
    string titel;
    int id;
    static int next_id;
    vector<Kind>teilnehmer;
    bool voll;
};

#endif // ANGEBOT_H
