#ifndef WAREHOUSE_H
#define WAREHOUSE_H

#include "material.h"

class Warehouse
{
public:
    Warehouse();
    Warehouse(int, string, int);
    void goodsReceipt();
    void goodsIssue();

private:
    static const int maxBins = 840;
    int storageBins[maxBins];
    Material* material;
};

#endif // WAREHOUSE_H
