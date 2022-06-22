#ifndef FAHRPLAN_H
#define FAHRPLAN_H
#include <string>
#include "fahrt.h"

using namespace std;


class Fahrplan
{
public:
    Fahrplan();
    int fahrtAnlegen(string von; string nach; string start; string ende);
    int fahrtStornieren(int nummer);

private:
    vector<Fahrt*> fahrten;     // oder vector<Fahrt> fahrten
};

#endif // FAHRPLAN_H
