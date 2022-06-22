#include "fertigproodukt.h"

Fertigproodukt::Fertigproodukt()
{

}

Fertigproodukt::Fertigproodukt(string p_matnr,  string p_beschreibumg, int p_produktionsdauer)
    :Material(p_matnr,p_beschreibumg) ,produktionsdauer(p_produktionsdauer)
{

}

void Fertigproodukt::komponenteAufnehmen(Komponente *p_komp)
{

    komponenten.push_back(p_komp);
}

Komponente *Fertigproodukt::getKomponent(unsigned int p_index) const
{
    return komponenten[p_index];
}

unsigned int Fertigproodukt::getKomponentenSize() const
{
    return komponenten.size();
}

int Fertigproodukt::lieferfrist()
{
    int maxBestellDauer = komponenten[0]->lieferfrist();

    for (unsigned int i = 0 ; i < komponenten.size() ; i++) {
        if(komponenten[i]->lieferfrist() > maxBestellDauer)
            maxBestellDauer = komponenten[i]->lieferfrist();
    }

    return maxBestellDauer + produktionsdauer + 1;
}

char Fertigproodukt::type()
{
    return 'F';
}

Fertigproodukt::~Fertigproodukt()
{

}
