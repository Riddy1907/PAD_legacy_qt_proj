#include "fahrt.h"

int Fahrt::maxNummer = 1;

Fahrt::Fahrt(string p_von, string p_nach, string p_start, string p_ende)
    :von(p_von), nach(p_nach), start(p_start), ende(p_ende)
{
    nummer = maxNummer;
    maxNummer++;

    cout << "Fahrt " << nummer << " wurde angelegt." << endl;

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
