#include "exif.h"

Exif::Exif(string hersteller, string modellbez, bool blitz)
    :hersteller(hersteller), modellbez(modellbez), blitz(blitz)
{

}

Exif::Exif()
{
    hersteller = "N/A";
    modellbez = "N/A";
    blitz = false;
}

string Exif::getHersteller() const
{
    return hersteller;
}

string Exif::getModellbez() const
{
    return modellbez;
}

bool Exif::getBlitz() const
{
    return blitz;
}

