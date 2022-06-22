#ifndef MATERIAL_H
#define MATERIAL_H

#include <string>

using namespace std;

class Material
{
public:
    Material();
    Material(int number, string text, int stock);
    int changeStock();

    int getMatNumber() const;

private:
    int matNumber;
    string matText;
    int stock; //hoehe des Bestands
};

#endif // MATERIAL_H
