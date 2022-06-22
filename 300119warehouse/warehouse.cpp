#include "warehouse.h"


Warehouse::Warehouse()
{
    Material myMaterial(1, "Daemmstoff_16cm", 0);

    storageBins[1] = myMaterial.getMatNumber();

    for(int i = 0; i < 840; i++) {
        storageBins[i] = myMaterial
    }

}
