#ifndef ARTIKEL_H
#define ARTIKEL_H

#include <string>
#include <iostream>

using namespace std;



class Artikel
{
public:
    Artikel();
    Artikel(string name);

    long getNummer() const;

    string getName() const;

private:
    long nummer;
    string name;
    static int maxNummer;
};

#endif // ARTIKEL_H
