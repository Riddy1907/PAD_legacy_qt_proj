#ifndef ARTIKEL_H
#define ARTIKEL_H

#include <string>

using namespace std;

class Artikel
{
public:
    Artikel();
    Artikel(long nummer, string name);

    long getNummer() const;

    string getName() const;

private:
    long nummer;
    string name;
};

#endif // ARTIKEL_H
