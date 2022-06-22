#include "Buchung.h"

Buchung::Buchung(string kontoNummer, string buchungsDatum, char sollHaben, string buchungsText, double betrag)
: kontoNummer(kontoNummer), buchungsDatum(buchungsDatum), sollHaben(sollHaben), buchungsText(buchungsText), betrag(betrag) {
}

Buchung::~Buchung() {
}

