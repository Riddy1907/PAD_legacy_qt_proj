#include "Hypothekenkonto.h"

Hypothekenkonto::Hypothekenkonto(string kontoNummer, string kunde, double zinssatz)
: Konto(kontoNummer, kunde), zinssatz(zinssatz) {
    kontoStand = 0.0;
}

Hypothekenkonto::~Hypothekenkonto() {
}

