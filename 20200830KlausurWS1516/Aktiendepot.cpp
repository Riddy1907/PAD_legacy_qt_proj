#include "Aktiendepot.h"

Aktiendepot::Aktiendepot(string kontoNummer, string kunde)
: Konto(kontoNummer, kunde) {
    kontoStand = 0.0;
}

Aktiendepot::~Aktiendepot() {
}

