#ifndef LADEPLATZ_H
#define LADEPLATZ_H

#include <string>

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
    std::string bezeichnung;
};

#endif // LADEPLATZ_H
