#ifndef EXIF_H
#define EXIF_H

#include <string>

using namespace std;

class Exif
{
public:
    Exif(string hersteller, string modellbez, bool blitz);
    Exif();


    string getHersteller() const;

    string getModellbez() const;

    bool getBlitz() const;

private:
    string hersteller;
    string modellbez;
    bool blitz; //true, falls ausgeloest
};

#endif // EXIF_H
