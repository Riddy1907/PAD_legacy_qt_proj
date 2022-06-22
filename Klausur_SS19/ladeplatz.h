#ifndef LADEPLATZ_H
#define LADEPLATZ_H
#include <string>

using namespace std;

//#include "transport.h"

struct Gps{
    double latitude;
    double longitude;
};

class Ladeplatz
{
public:
    Ladeplatz();
    Ladeplatz(long id, Gps gps, std::string bezeichnung);
private:
    long id;
    Gps gps;
    string bezeichnung;
};

#endif // LADEPLATZ_H
