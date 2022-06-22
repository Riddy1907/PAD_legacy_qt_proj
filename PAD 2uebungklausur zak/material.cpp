#include "material.h"

Material::Material()
{

}

Material::Material(string p_matnr, string p_beschreibung)
    :matnr(p_matnr), beschreibung(p_beschreibung)
{

}

Material::~Material()
{

}

string Material::getMatnr() const
{
    return matnr;
}

string Material::getBeschreibung() const
{
    return beschreibung;
}
