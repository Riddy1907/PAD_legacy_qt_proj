#ifndef FESTGELDKONTO_H
#define	FESTGELDKONTO_H
#include "Konto.h"

class Festgeldkonto: public Konto {
public:
    Festgeldkonto(string kontoNummer, string kunde, double zinssatz, string laufzeitEnde);
    virtual ~Festgeldkonto();
    double berechneGebuehren(string jahr);
private:
    double zinssatz;
    string laufzeitEnde;    //expects date inthe format yyyymmdd  
};

#endif	/* FESTGELDKONTO_H */

