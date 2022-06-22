#ifndef KOMPONENTE_H
#define KOMPONENTE_H

#include <iostream>
#include <cstdlib>

#include <vector>


#include "material.h"

using namespace std;


class Komponente : public Material
{
public:
    Komponente();
    Komponente(string, string, int, string);


    virtual int lieferfrist();
    virtual char type();

    virtual ~Komponente();
    string getFertigProduktMtr() const;

private:
    int bestellDauer;
    string fertigProduktMtr;
};

#endif // KOMPONENTE_H
