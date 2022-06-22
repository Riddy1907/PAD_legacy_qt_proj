#ifndef AKTIENDEPOT_H
#define	AKTIENDEPOT_H
#include "Konto.h"

class Aktiendepot: public Konto {
public:
    Aktiendepot(string kontoNummer, string kunde);
    virtual ~Aktiendepot();
    double berechneGebuehren(string jahr);
private:

};

#endif	/* AKTIENDEPOT_H */

