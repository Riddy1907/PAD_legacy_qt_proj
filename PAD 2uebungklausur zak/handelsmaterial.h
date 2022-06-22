#ifndef HANDELSMATERIAL_H
#define HANDELSMATERIAL_H


#include <iostream>
#include <cstdlib>

#include <vector>


#include "material.h"

using namespace std;


class Handelsmaterial : public Material
{
public:
    Handelsmaterial();
    Handelsmaterial(string, string, int );


    virtual char type();
    virtual int lieferfrist();

    virtual ~Handelsmaterial();
private:
    int bestellDauer;
};

#endif // HANDELSMATERIAL_H
