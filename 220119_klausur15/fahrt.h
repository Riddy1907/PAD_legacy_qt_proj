#ifndef FAHRT_H
#define FAHRT_H

#include <string>

static int maxNummer = 1;

using namespace std;

class Fahrt
{
public:
    Fahrt(string vonn, string nach, string start, string ende);

    int getNummer() const;

private:
    int nummer;
    string von, nach, start, ende;
    //static int maxNummer;

};

#endif // FAHRT_H
