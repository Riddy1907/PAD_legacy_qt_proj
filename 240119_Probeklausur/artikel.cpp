#include "artikel.h"

int Artikel::maxNummer = 1;

Artikel::Artikel()
{

}

Artikel::Artikel(string name)
    :name(name)
{
    nummer = maxNummer;
    maxNummer++;
}

long Artikel::getNummer() const
{
    return nummer;
}

string Artikel::getName() const
{
    return name;
}
