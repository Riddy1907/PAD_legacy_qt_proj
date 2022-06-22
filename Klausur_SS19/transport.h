#ifndef TRANSPORT_H
#define TRANSPORT_H

#include "ladeplatz.h"


class Transport
{
public:
    Transport();
    Transport(long nummer, Ladeplatz* startOrt, Ladeplatz* zielOrt, float menge, float kosten);

    // ACHTUNG !!!!!!!!!!!!!!
    virtual double kostenBerechnen() = 0;     // ACHTUNG !!!!!!!!!!!!!!
    // ACHTUNG !!!!!!!!!!!!!!

    virtual ~Transport();

private:
    long nummer;
    Ladeplatz* startOrt;
    Ladeplatz* zielOrt;
    float menge;
    float kosten;

};

#endif // TRANSPORT_H
