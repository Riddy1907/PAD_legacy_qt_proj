#ifndef FLIGHT_H
#define FLIGHT_H

#include <string>
#include <vector>

using namespace std;


class Flight
{
public:
    Flight(); //Standardkonstruktor
    void book();
    void cancel();
    void show_bookings();


private:
    string seat[22][6];


};

#endif // FLIGHT_H
