#ifndef AIRPORT_H
#define AIRPORT_H

#include <string>
#include <iostream>

using namespace std;

class Airport
{
public:
    Airport();
    Airport(string name, string iata, double latitude, double longitude);

    void ausgabe();

private:
    string name, iata;
    double latitude, longitude;
};

#endif // AIRPORT_H
