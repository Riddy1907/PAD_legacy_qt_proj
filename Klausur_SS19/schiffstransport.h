#ifndef SCHIFFSTRANSPORT_H
#define SCHIFFSTRANSPORT_H

#include "transport.h"


class SchiffsTransport : public Transport
{
public:
    SchiffsTransport(long nummer, Ladeplatz* startOrt, Ladeplatz* zielOrt, float menge, float kosten, char ladungsTyp);

        // ACHTUNG !!!!!!!!!!!!!!
    virtual double kostenBerechnen();    // ACHTUNG !!!!!!!!!!!!!!
        // ACHTUNG !!!!!!!!!!!!!!
    virtual ~SchiffsTransport();

private:
    char ladungsTyp;

};

#endif // SCHIFFSTRANSPORT_H
