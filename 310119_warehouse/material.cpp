#include "material.h"

Material::Material()
{

}

Material::Material(int number, string text)
    :matNumber(number), matText(text)
{

}


void Material::changestock(bool dekrementieren)
{
    if(dekrementieren == true) {

        --maxStock;
    }
    else {
       stock = maxStock;
       maxStock++;
    }

}

int Material::getMatNumber() const
{
    return matNumber;
}

int Material::getStock() const
{
    return stock;
}
