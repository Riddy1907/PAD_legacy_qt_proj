#ifndef KONTOVERWALTUNG_H
#define	KONTOVERWALTUNG_H
#include "Konto.h"

class KontoVerwaltung {
public:
    KontoVerwaltung();
    virtual ~KontoVerwaltung();
    void dateienEinlesen();
    Konto* findeKonto(string kontoNummer);
    void zeigeGebuehren(string kontoNummer, string jahr);
    void zeigeBuchungen(string kontoNummer, string von, string bis);
    void bewerteKunden();
private:
    vector<Konto*> konten;
};

#endif	/* KONTOVERWALTUNG_H */

