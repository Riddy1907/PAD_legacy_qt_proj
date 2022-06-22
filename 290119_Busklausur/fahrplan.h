#ifndef FAHRPLAN_H
#define FAHRPLAN_H

#include "fahrt.h"

#include <vector>
#include <iostream>

class Fahrplan
{
public:
    Fahrplan();
    int fahrtAnlegen(string von, string nach, string start, string ende);
    int fahrtStornieren(int nummer);

private:
    vector<Fahrt>fahrten;

};

#endif // FAHRPLAN_H
