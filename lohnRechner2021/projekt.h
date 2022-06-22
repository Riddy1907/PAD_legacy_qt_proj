#ifndef PROJEKT_H
#define PROJEKT_H

#include "promoter.h"

#include <vector>


class Projekt
{
public:
    Projekt();
    void addPromoter(Promoter tmpPromoter);

private:
    vector<Promoter>allPromoter;


};

#endif // PROJEKT_H
