#include "angebot.h"

Angebot::Angebot()
    :teilnehmer(new Kind[10])
{

}

Angebot::Angebot(string p_titel, int p_anzahlPlaetze)
    :plaetze(p_anzahlPlaetze), titel(p_titel)
{

}
