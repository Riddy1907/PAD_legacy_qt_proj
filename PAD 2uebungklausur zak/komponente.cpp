#include "komponente.h"

Komponente::Komponente()
{

}

Komponente::Komponente(string p_matnr, string p_beschreibung, int p_bestelldauer, string p_fertigProduktMtr)
    :Material (p_matnr, p_beschreibung), bestellDauer(p_bestelldauer), fertigProduktMtr(p_fertigProduktMtr)
{
}

int Komponente::lieferfrist()
{
    return bestellDauer;
}

char Komponente::type()
{
    return 'K';
}


string Komponente::getFertigProduktMtr() const
{
    return fertigProduktMtr;
}

Komponente::~Komponente()
{
}
