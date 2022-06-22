#ifndef GIROKONTO_H
#define	GIROKONTO_H
#include "Konto.h"

class Girokonto: public Konto {
public:
    Girokonto(string kontoNummer, string kunde);
    virtual ~Girokonto();
    double berechneGebuehren(string jahr);
private:
  
};

#endif	/* GIROKONTO_H */

