#include "Girokonto.h"

Girokonto::Girokonto(string kontoNummer, string kunde)
: Konto(kontoNummer, kunde) {
    kontoStand = 0.0;
}

Girokonto::~Girokonto() {
}

