#ifndef MATERIAL_H
#define MATERIAL_H

//#include "warehouse.h"

#include <string>

using namespace std;


class Material
{
public:
    Material();
    Material(int, string, int); //number, text, stock
    int changeStock; //+changeStock(int)


private:
    int matNumber;
    string matText;
    int stock;
};

#endif // MATERIAL_H
