#ifndef FAHRT_H
#define FAHRT_H

#include <string>
#include <iostream>

using namespace std;

static int maxNummer = 1;



class Fahrt
{
public:
    Fahrt();
    Fahrt(string von, string nach, string start, string ende);

    string getVon() const;

    int getNummer() const;

private:
    int nummer; //für jede Fahrt eine fortlaufende Nr
    string von;
    string nach;
    string start;
    string ende;
   };

#endif // FAHRT_H
