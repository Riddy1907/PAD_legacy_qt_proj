#include "promoter.h"


Promoter::Promoter(string vorname, string nachname, string einsatzMarkt)
    :vorname(vorname), nachname(nachname), einsatzMarkt(einsatzMarkt)
{

}


string Promoter::getVorname() const
{
    return vorname;
}
