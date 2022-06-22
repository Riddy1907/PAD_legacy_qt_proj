#include "Festgeldkonto.h"

Festgeldkonto::Festgeldkonto(string kontoNummer, string kunde, double zinssatz, string laufzeitEnde)
:Konto(kontoNummer, kunde), zinssatz(zinssatz), laufzeitEnde(laufzeitEnde)
{
    kontoStand=0.0;
}

Festgeldkonto::~Festgeldkonto() {
}

