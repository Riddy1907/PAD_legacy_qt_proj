#include "handelsmaterial.h"

Handelsmaterial::Handelsmaterial()
{

}

Handelsmaterial::Handelsmaterial(string p_matnr, string p_beschreibung, int p_bestelldauer)
    :Material(p_matnr, p_beschreibung),bestellDauer(p_bestelldauer)
{

}

char Handelsmaterial::type()
{
    return 'H';
}

int Handelsmaterial::lieferfrist()
{
    return bestellDauer + 1;
}

Handelsmaterial::~Handelsmaterial()
{

}
