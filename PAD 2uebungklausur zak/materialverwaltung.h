#ifndef MATERIALVERWALTUNG_H
#define MATERIALVERWALTUNG_H

#include <iostream>
#include <cstdlib>

#include <vector>
#include <fstream>
#include <string>


#include "material.h"
#include "handelsmaterial.h"
#include "komponente.h"
#include "fertigproodukt.h"

using namespace std;


class Materialverwaltung
{
public:
    Materialverwaltung();

    void materialAufnehmen(Material* p_mat);
    int lieferFrist(string p_matNr);
    Material* findeMaterial(string p_matNr);


    //Getter
    unsigned int getMaterialienSize()const;
    Material* getMaterial(unsigned int)const;



private:
    void dateiEinlesen();
    vector <Material*> materialien;
};

#endif // MATERIALVERWALTUNG_H
