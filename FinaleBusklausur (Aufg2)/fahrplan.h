#ifndef FAHRPLAN_H
#define FAHRPLAN_H

#include "fahrt.h"

#include <vector>

class Fahrplan
{
public:
    Fahrplan();
    int fahrtAnlegen(string, string, string, string);
    int fahrtStornieren(int);

private:
    vector<Fahrt>fahrten;
};

#endif // FAHRPLAN_H
