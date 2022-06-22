#ifndef FLIGHT_H
#define FLIGHT_H

#include "airport.h"

#include <vector>

class Flight
{
public:
    Flight(string flightNumber, Airport* startAirport, Airport* zielAirport);
    void addStopover(Airport* zwischenStopp);

    void setDistance(double value);

private:
    string flightNumber;
    double distance;
    Airport* startAirport;
    Airport* zielAirport;
    vector<Airport*>zwischenstopps;

    //UNSERE PRIVATE METHODE:
    double calcDistance(Airport* startAirport, Airport* zielAirport);
};

#endif // FLIGHT_H
