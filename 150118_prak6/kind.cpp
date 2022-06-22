#include "kind.h"

long Kind::nextID =1;

Kind::Kind()
{

}

Kind::Kind(string p_vorname, string p_nachname, string p_geburtsdatum)
    :id(nextID++), vorname(p_vorname), nachname(p_nachname), geburtsdatum(p_geburtsdatum)
{

}

string Kind::getname()
{
    return nachname;
}
