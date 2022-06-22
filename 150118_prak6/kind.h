#ifndef KIND_H
#define KIND_H

#include <string>

using namespace std;

class Kind
{
public:
    Kind();
    Kind(string, string, string);
string getname();
private:
    long id;
    string vorname;
    string nachname;
    string geburtsdatum;
    static long nextID;


};

#endif // KIND_H
