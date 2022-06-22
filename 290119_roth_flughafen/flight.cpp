#include "flight.h"
#include <cmath>

Flight::Flight(string flightNumber, Airport *startAirport, Airport *zielAirport)
    :flightNumber(flightNumber), startAirport(startAirport), zielAirport(zielAirport)
{
    setDistance(Flight::calcDistance(startAirport, zielAirport)); // returnt die Distanz und gibt sie dem Setter Distance
}

void Flight::addStopover(Airport *zwischenStopp)
{
    zwischenstopps.push_back(zwischenStopp);
}

void Flight::setDistance(double value)
{
    distance = value;
}

double Flight::calcDistance(Airport* startAirport, Airport* zielAirport)
{

    double latitude_DiffQuadrat, longitude_DiffQuadrat, endergebnis;

    latitude_DiffQuadrat = (zielAirport->getLatitude() - startAirport->getLatitude()) * (zielAirport->getLatitude() - startAirport->getLatitude());
    longitude_DiffQuadrat = (zielAirport->getLongitude() - startAirport->getLongitude()) * (zielAirport->getLongitude() - startAirport->getLongitude());

    //Das finale Ergebnis ist nun die Distanz zwischen dem startAirport und dem ZielAirport
    endergebnis = sqrt(latitude_DiffQuadrat + longitude_DiffQuadrat);

    return endergebnis;
}
