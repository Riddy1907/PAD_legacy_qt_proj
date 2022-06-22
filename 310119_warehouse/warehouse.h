#ifndef WAREHOUSE_H
#define WAREHOUSE_H

#include "material.h"

#include <iostream>

class Warehouse
{
public:
    Warehouse();
    void goodsReceipt();
    void goodsIssue();
    void showDiese();

private:
    static const int maxBins = 840;
    static const int maxRegal = 14;
    static const int maxFach = 10;
    static const int maxEtage = 6;
    int storageBins[maxBins];
    Material material;
};

#endif // WAREHOUSE_H
