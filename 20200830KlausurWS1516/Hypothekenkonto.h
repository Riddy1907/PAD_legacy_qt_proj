#ifndef HYPOTHEKENKONTO_H
#define	HYPOTHEKENKONTO_H
#include "Konto.h"

class Hypothekenkonto:public Konto {
public:
    Hypothekenkonto(string kontoNummer, string kunde, double zinssatz);
    virtual ~Hypothekenkonto();
    double berechneGebuehren(string jahr);
private:
    double zinssatz;
};

#endif	/* HYPOTHEKENKONTO_H */

