#ifndef BUCHUNG_H
#define	BUCHUNG_H
#include <string>
using namespace std;

class Buchung {
public:
    Buchung(string kontoNummer, string buchungsDatum, char sollHaben, string buchungsText, double betrag);
    virtual ~Buchung();
private:
    string kontoNummer, buchungsDatum, buchungsText;
    char sollHaben;
    double betrag;
};

#endif	/* BUCHUNG_H */

