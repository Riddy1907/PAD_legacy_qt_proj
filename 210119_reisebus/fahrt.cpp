#include "fahrt.h"

Fahrt::Fahrt()
{

}

Fahrt::Fahrt(string vonn, string nach, string start, string ende)
    :von(vonn), nach(nach), start(start), ende(ende)
{
    nummer = maxNummer;
    maxNummer++;
}

int Fahrt::getNummer() const
{
    return nummer;
}

string Fahrt::getVon() const
{
    return von;
}

string Fahrt::getNach() const
{
    return nach;
}

string Fahrt::getStart() const
{
    return start;
}

string Fahrt::getEnde() const
{
    return ende;
}

