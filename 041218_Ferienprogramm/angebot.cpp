#include "angebot.h"

#include <iostream>

int Angebot::next_id = 1;

using namespace std;

Angebot::Angebot()
{

}

Angebot::Angebot(string tmpTitel, int tmpPlaetze)
    : titel(tmpTitel), plaetze(tmpPlaetze), id(next_id++), voll(false) //meine Initialisierungsliste
{
    cout << endl;
}

void Angebot::kindAufnehmen(Kind kind)
{
    teilnehmer.push_back(kind);
}

int Angebot::freiePlaetze() const
{
    return plaetze - teilnehmer.size();
}

bool Angebot::istVoll()
{
    if(freiePlaetze() < 1) {
        return true;
        voll = true;
    }
    else
    {
        voll = false;
        return false;
    }
}

int Angebot::getPlaetze() const
{
    return plaetze;
}

string Angebot::getTitel() const
{
    return titel;
}

int Angebot::getId() const
{
    return id;
}

bool Angebot::getVoll() const
{
    if(this->freiePlaetze() < 1) {
        return true;
    }
    else
    {
        return false;
    }
}

vector<Kind> Angebot::getTeilnehmer() const
{
    return teilnehmer;
}
