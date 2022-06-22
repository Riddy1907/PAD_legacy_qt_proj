#include "lkwtransport.h"



LKWTransport::LKWTransport(long nummer, Ladeplatz *startOrt, Ladeplatz *zielOrt, float menge, float kosten)
    :Transport(nummer, startOrt, zielOrt, menge, kosten)
{

}

double LKWTransport::kostenBerechnen()
{

}

LKWTransport::~LKWTransport()
{

}
