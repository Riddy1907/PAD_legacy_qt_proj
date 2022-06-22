#include "artikel.h"


Artikel::Artikel()
{

}


Artikel::Artikel(long nummer, string name)
    :nummer(nummer), name(name)
{

}

long Artikel::getNummer() const
{
    return nummer;
}

string Artikel::getName() const
{
    return name;
}
