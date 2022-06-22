#ifndef MATERIAL_H
#define MATERIAL_H

#include <iostream>
#include <cstdlib>

#include <vector>
#include <string>



using namespace std;


class Material
{
public:

    Material();
    Material(string, string);

    virtual int lieferfrist()=0;
    virtual char type()=0;

    virtual ~Material();

    string getMatnr() const;
    string getBeschreibung() const;

protected:

    string matnr;
    string beschreibung;
};

#endif // MATERIAL_H
