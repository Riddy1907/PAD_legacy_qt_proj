#ifndef KIND_H
#define KIND_H

#include <string>

using namespace std;

class Kind
{
public:
    Kind();
    Kind(string, string, string);
    long getId() const;
    void setId(long value);

private:
    long id = 0;
    string vorname;
    string nachname;
    string geburtsdatum;
};

#endif // KIND_H
