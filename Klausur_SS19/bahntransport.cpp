#include "bahntransport.h"


BahnTransport::BahnTransport(long nummer, Ladeplatz *startOrt, Ladeplatz *zielOrt, float menge, float kosten, char ladungstyp, bool gefahrengut)
    :   Transport(nummer, startOrt, zielOrt, menge, kosten), ladungstyp(ladungstyp), gefahrengut(gefahrengut)
{

}

double BahnTransport::kostenBerechnen()
{

}

BahnTransport::~BahnTransport()
{

}
