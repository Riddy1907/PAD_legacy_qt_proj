#ifndef MATERIAL_H
#define MATERIAL_H

#include <string>

static int maxStock = 1;

using namespace std;

class Material
{
public:
    Material();
    Material(int number, string text);
    void changestock(bool dekrementieren); //void ist geraten

    int getMatNumber() const;

    int getStock() const;

private:
    int matNumber = 1;
    string matText = "Daemmstoff_16cm";
    int stock = maxStock; // hoehe des Bestands

};

#endif // MATERIAL_H
