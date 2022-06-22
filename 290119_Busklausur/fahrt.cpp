#include "fahrt.h"

Fahrt::Fahrt(string von, string nach, string start, string ende)
    :von(von), nach(nach), start(start), ende(ende)
{
    nummer = maxNummer;
    maxNummer++;

}

int Fahrt::getNummer() const
{
    return nummer;
}

string Fahrt::getStart() const
{
    return start;
}

string Fahrt::getEnde() const
{
    return ende;
}

