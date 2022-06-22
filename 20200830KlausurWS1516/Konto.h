#ifndef KONTO_H
#define	KONTO_H
#include <string>
#include <vector>
#include "Buchung.h"
using namespace std;

class Konto {
public:
    Konto(string kontoNummer, string kunde);
    virtual ~Konto();
    double berechneGebuehren(string jahr);
    void buchungDurchfuehren(Buchung* buchung);
    long ermittlePunkte();
protected:
    string kontoNummer, kunde;
    double kontoStand;
    vector<Buchung*> buchungen;
    
private:

};

#endif	/* KONTO_H */

