#ifndef ARTIKEL_H
#define ARTIKEL_H

#include <string>

using namespace std;


class Artikel
{
public:
    Artikel();
    Artikel(long p_nummer, string p_name);

private:
    long nummer;
    string name;
};

#endif // ARTIKEL_H
