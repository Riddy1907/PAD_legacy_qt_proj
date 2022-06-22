#ifndef SPEDITION_H
#define SPEDITION_H
#include <vector>
#include <math.h>
#include <fstream>
#include <iostream>

//#include "ladeplatz.h"
#include "transport.h"

using namespace std;

const double PI = 3.14159265358979323846;
const double erdradius = 6378.388;

class Spedition
{
public:
    Spedition();
    static double distance(Gps start, Gps ziel);
    void dateiEinlesen();

private:
    vector<Ladeplatz*> ladeplaetze = {new Ladeplatz(1, Gps{51.449921, 6.743096},"Duisburger Hafen"),
                                           new Ladeplatz(2, Gps{50.926891, 6.964377 },"Koelner Hafen"),
                                           new Ladeplatz(3, Gps{48.868056, 9.176111 },"Bahnhof Kornwestheim"),
                                           new Ladeplatz(4, Gps{49.4559, 8.5217},"Rangierbahnhof Mannheim"),
                                           new Ladeplatz(5, Gps{49.1986, 9.2267},"Audi Werk Neckarsulm"),
                                           new Ladeplatz(6, Gps{49.1986, 9.2267 },"Hafen Mannheim"),
                                           new Ladeplatz(7, Gps{51.9, 4.25 },"Hafen Rotterdam"),   
                                           new Ladeplatz(8, Gps{52.17, 11.67},"Hafen Magdeburg")};
    vector<Transport*> transporte;
};
#endif // SPEDITION_H
