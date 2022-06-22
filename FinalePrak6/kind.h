#ifndef KIND_H
#define KIND_H

#include <string>

using namespace std;

class Kind
{
public:
    Kind(string, string, string);

private:
    long id;
    string vorname;
    string nachname;
    string geburtsdatum;
};

#endif // KIND_H
