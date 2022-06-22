#include "album.h"

Album::Album(string name)
    :name(name)
{

}

string Album::getName() const
{
    return name;
}

int Album::getAnzahlBilder()
{
    return albumImages.size();
}
