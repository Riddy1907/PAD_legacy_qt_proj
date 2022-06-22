#ifndef CARRIER_H
#define CARRIER_H

#include "flight.h"

class Carrier
{
public:
    Carrier(string name);
    void print();
    Airport* getAirport(string iata);
    //void addFlight(string from, string to, vector<string>stops);

private:
    string name;
    vector<Flight>allFlights;
    vector<Airport>allAirports;

};

#endif // CARRIER_H
