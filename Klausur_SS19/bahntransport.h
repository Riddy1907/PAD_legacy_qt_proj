#ifndef BAHNTRANSPORT_H
#define BAHNTRANSPORT_H

#include "transport.h"

class BahnTransport : public Transport
{
public:
    BahnTransport(long nummer, Ladeplatz* startOrt, Ladeplatz* zielOrt, float menge, float kosten, char ladungstyp, bool gefahrengut);

        // ACHTUNG !!!!!!!!!!!!!!
    virtual double kostenBerechnen();     // ACHTUNG !!!!!!!!!!!!!!
        // ACHTUNG !!!!!!!!!!!!!!
    virtual ~BahnTransport();

private:
    char ladungstyp;
    bool gefahrengut;

};

#endif // BAHNTRANSPORT_H
