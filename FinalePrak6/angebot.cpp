#include "angebot.h"

int Angebot::nextID = 1;

Angebot::Angebot()
{

}

Angebot::Angebot(string p_titel, int p_plaetze)
    :titel(p_titel), plaetze(p_plaetze)
{
    this->id = nextID;
    nextID++;
}

int Angebot::freiePlaetze()
{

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
