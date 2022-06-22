#include "material.h"


Material::Material()
{

}

Material::Material(int number, string text, int stock)
    :matNumber(number), matText(text), stock(stock)
{

}

int Material::getMatNumber() const
{
    return matNumber;
}
