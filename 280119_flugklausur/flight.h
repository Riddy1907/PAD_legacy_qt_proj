#ifndef FLIGHT_H
#define FLIGHT_H

#include <string>
#include <iostream>

using namespace std;

class Flight
{
public:
    Flight();
    void book();
    void book_with_preference();
    void cancel();
    void show_bookings();
    int char_to_int(char myChar);

private:

    int passagier_cnt;
    string seats[22][6]; //6 Sitzplaetze mit 22 Reihen
    int reihen_anz, seats_anz;
};

#endif // FLIGHT_H
