#include "einsatztag.h"


Einsatztag::Einsatztag(QDate datum_des_Einsatzes, double provision, double fixum)
    : datum_des_Einsatzes(datum_des_Einsatzes), provision(provision)
{
    fixum = 112.00;
}
