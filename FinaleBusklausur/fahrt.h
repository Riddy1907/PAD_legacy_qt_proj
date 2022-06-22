#ifndef FAHRT_H
#define FAHRT_H

#include <string>
#include <iostream>

using namespace std;

class Fahrt
{
public:
    Fahrt(string, string, string,string);

    int getNummer() const;

private:
    int nummer;
    string von, nach, start, ende;
    static int maxNummer;
};

#endif // FAHRT_H
