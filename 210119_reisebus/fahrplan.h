#ifndef FAHRPLAN_H
#define FAHRPLAN_H

#include "fahrt.h"
#include "bus.h"


#include <iostream>
#include <vector>

class Fahrplan
{
public:
    Fahrplan();
    int fahrtAnlegen(string von, string nach, string start, string ende);
    int fahrtStornieren(int nummer);
    void fahrtAnzeigen();
    int busAnlegen(string kennzeichen);

private:
    vector<Fahrt>fahrten;
    vector<Bus>busse;
};

#endif // FAHRPLAN_H
