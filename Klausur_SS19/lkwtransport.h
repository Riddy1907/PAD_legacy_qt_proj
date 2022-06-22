#ifndef LKWTRANSPORT_H
#define LKWTRANSPORT_H

#include "transport.h"


class LKWTransport : public Transport
{
public:
    LKWTransport(long nummer, Ladeplatz* startOrt, Ladeplatz* zielOrt, float menge, float kosten);

        // ACHTUNG !!!!!!!!!!!!!!
    virtual double kostenBerechnen();    // ACHTUNG !!!!!!!!!!!!!!
        // ACHTUNG !!!!!!!!!!!!!!
    virtual ~LKWTransport();

};

#endif // LKWTRANSPORT_H
