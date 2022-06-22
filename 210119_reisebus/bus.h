#ifndef BUS_H
#define BUS_H

#include "fahrplan.h"
#include "fahrt.h"

static int maxNummer_bus = 1;

class Bus
{
public:
    Bus(string kennzeichen);

    int getNummer() const;

private:
    int nummer;
    string kennzeichen;
   //static int maxNummer;
};

#endif // BUS_H
