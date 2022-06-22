#ifndef FAHRPLAN_H
#define FAHRPLAN_H

#include "fahrt.h"

#include <iostream>
#include <vector>

class Fahrplan
{
public:
    Fahrplan();
    int fahrtAnlegen(string von, string nach, string start, string ende);
    int fahrtStornieren(int nummer);

private:
    vector<Fahrt>fahrten; //oder ohne Pointer Fahrt
};

#endif // FAHRPLAN_H
