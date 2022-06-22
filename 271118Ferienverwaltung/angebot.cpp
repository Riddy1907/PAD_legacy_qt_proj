#include "angebot.h" 

int Angebot::next_id = 1;

Angebot::Angebot()
{

}

Angebot::Angebot(string tmpTitel, int tmpPlaetze) :
    titel(tmpTitel), plaetze(tmpPlaetze),id(next_id++)
{
    cout <<endl<< titel << " wird erstellt mit " <<plaetze<<" Plaetzen" <<endl<<endl;
}

void Angebot::kindAufnehmen(Kind kind)
{
   teilnehmer.push_back(kind);
}

int Angebot::freiePlaetze()
{
    return plaetze - teilnehmer.size();

}

bool Angebot::istVoll()
{
 if(this->freiePlaetze() <1){
     return true;
     voll = true;
 }
 else
 {
     return false;
     voll = false;
 }
}

void Angebot::buchungsListeAnzeigen()
{
    for(int i = 0; i < teilnehmer.size(); i++) {
        cout <<"    " <<teilnehmer[i].vorname << " " << teilnehmer[i].nachname << " " << teilnehmer[i].geburtdatum <<endl;
    }
}

string Angebot::getTitel() const
{
    return titel;
}

void Angebot::setTitel(const string &value)
{
    titel = value;
}

int Angebot::getPlaetze() const
{
    return plaetze;
}

void Angebot::setPlaetze(int value)
{
    plaetze = value;
}

int Angebot::getId() const
{
    return id;
}
