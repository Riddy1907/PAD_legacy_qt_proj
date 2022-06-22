#include "einsatztag.h"

einsatztag::einsatztag(double provi, QDate datum)
    :provi(provi), datum(datum)
{
    provi = isTopStop(provi); //falls Provi über 150 dann setze Provi auf 150 wegen Top Stop
}

double einsatztag::isTopStop(double x)
{
    if(x > 150)
        return provi = 150.00;
    else return x;

}
