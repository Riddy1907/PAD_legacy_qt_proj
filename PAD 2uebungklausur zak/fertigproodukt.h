#ifndef FERTIGPROODUKT_H
#define FERTIGPROODUKT_H

#include <iostream>
#include <cstdlib>

#include <vector>


#include "material.h"
#include "komponente.h"

using namespace std;


class Fertigproodukt : public Material
{
public:
    Fertigproodukt();
    Fertigproodukt(string, string, int);


    void komponenteAufnehmen( Komponente* p_komp);

    //Getter
    Komponente* getKomponent(unsigned int)const;
    unsigned int getKomponentenSize()const;

    virtual int lieferfrist();
    virtual char type();

    virtual ~Fertigproodukt();
private:
    int produktionsdauer;
    vector <Komponente*> komponenten;
};

#endif // FERTIGPROODUKT_H
