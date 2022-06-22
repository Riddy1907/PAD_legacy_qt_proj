#ifndef FLIGHT_H
#define FLIGHT_H

#include <iostream>
#include <vector>
#include <string>


using namespace std;

class Flight
{
public:
    Flight();
    void book();
    void cancel();
    void show_bookings();
    char spalte_to_char(int);
    int char_to_spalte(char);

    //Getter:
    int getPassagier_cnt() const;

private:
    string seats[7][23];
    int reihe_cnt , spalte_cnt ;
    int passagier_cnt;

};

#endif // FLIGHT_H
