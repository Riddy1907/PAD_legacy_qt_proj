#include "airport.h"

Airport::Airport(string name, string iata, double longitude, double latitude)
    :name(name), iata(iata), longitude(longitude), latitude(latitude)
{


}

void Airport::print()
{
    cout << name << " (" << iata << ") "<< endl;
}

double Airport::getLongitude() const
{
    return longitude;
}

double Airport::getLatitude() const
{
    return latitude;
}

string Airport::getName() const
{
    return name;
}

string Airport::getIata() const
{
    return iata;
}
