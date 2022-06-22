#ifndef FAHRT_H
#define FAHRT_H
#include <string>
using namespace std;


class Fahrt
{
public:
    Fahrt();
    Fahrt(string von, string nach, string start, string ende);

private:
    int nummer;                 // für jede Fahrt sollfortlaufende Nummer vergeben werden
    string von;                 // Startort
    string nach;                // Zielort
    string start;               // Beginn der Fahrt im Format JJJJMMTT
    string ende;                // Ende der Fahrt im Format
    static int maxNummer;       // Klassenhilfsvariable zum Setzen der Nummer

};

#endif // FAHRT_H
