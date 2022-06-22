#include "schiffstransport.h"



SchiffsTransport::SchiffsTransport(long nummer, Ladeplatz *startOrt, Ladeplatz *zielOrt, float menge, float kosten, char ladungsTyp)
    :   Transport(nummer, startOrt, zielOrt, menge, kosten), ladungsTyp(ladungsTyp)
{

}

double SchiffsTransport::kostenBerechnen()
{

}

SchiffsTransport::~SchiffsTransport()
{

}
