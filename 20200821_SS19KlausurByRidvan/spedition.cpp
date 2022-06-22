#include "spedition.h"

Spedition::Spedition()
{
    cout << "Spedition Constructor wird ausgefuehrt" << endl;
}

double Spedition::distance(Gps start, Gps ziel){
    return erdradius * acos(
                 sin(start.latitude*2.0*PI/360.0) * sin(ziel.latitude*2.0*PI/360.0)
                 + cos(start.latitude*2.0*PI/360.0) * cos(ziel.latitude*2.0*PI/360.0)
                 * cos(ziel.longitude*2.0*PI/360.0 - start.longitude*2.0*PI/360.0)
                );
}
