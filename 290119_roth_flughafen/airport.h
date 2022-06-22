#ifndef AIRPORT_H
#define AIRPORT_H

#include <string>
#include <iostream>

using namespace std;

class Airport
{
public:
    //Airport();
    Airport(string name, string iata, double longitude, double latitude);
    void print();
    double getLongitude() const;

    double getLatitude() const;

    string getName() const;

    string getIata() const;

private:
    string name;
    string iata;
    double longitude;
    double latitude;
};

#endif // AIRPORT_H
