#include <cstdlib>
#include <iostream>
#include "datum.h"
using namespace std;

int main() {
    Datum datum1, datum2;

    datum1.setDatum(28, 02, 2016);

    datum2 = datum1++;
    cout << "Datum1: " << datum1.GetTag() << "." << datum1.GetMonat() << "." << datum1.GetJahr() << endl;
    cout << "Datum2: " << datum2.GetTag() << "." << datum2.GetMonat() << "." << datum2.GetJahr() << endl;

    ++datum2;
    ++datum1;
    cout << "Datum1: " << datum1.GetTag() << "." << datum1.GetMonat() << "." << datum1.GetJahr() << endl;
    cout << "Datum2: " << datum2.GetTag() << "." << datum2.GetMonat() << "." << datum2.GetJahr() << endl;

    return 0;
}
