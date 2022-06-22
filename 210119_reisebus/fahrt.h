#ifndef FAHRT_H
#define FAHRT_H


#include <string>

using namespace std;

static int maxNummer = 1;

class Fahrt
{
public:
    Fahrt();
    Fahrt(string von, string nach, string start, string ende);

    int getNummer() const;

    string getVon() const;

    string getNach() const;

    string getStart() const;

    string getEnde() const;

private:
    int nummer;
    string von;
    string nach;
    string start;
    string ende;

};

#endif // FAHRT_H
