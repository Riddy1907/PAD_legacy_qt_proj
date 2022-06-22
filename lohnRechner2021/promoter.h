#ifndef PROMOTER_H
#define PROMOTER_H

#include <string>

#include "einsatztag.h"


using namespace std;

class Promoter
{
public:
    Promoter(string vorname, string nachname, string einsatzMarkt);

    string getVorname() const;

private:
    vector<Einsatztag>einsatztage;
    string vorname, nachname;
    string einsatzMarkt;



};

#endif // PROMOTER_H
