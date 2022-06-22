#include "datum.h"
#include <iostream>
using namespace std;

Datum::Datum() {
    setzeAktuellesDatum();
}

Datum::Datum(int t, int m, int j) {
    setDatum(t, m, j);
}

Datum::Datum(const Datum& datum)
    : tag(datum.tag), monat(datum.monat), jahr(datum.jahr) {
    //  cout << "Kopierkonstruktor gerufen" << endl;
}

Datum& Datum::operator++() {
    ++tag;
    if (!istGueltigesDatum(tag, monat, jahr)) {
        tag = 1;
        if (++monat > 12) {
            monat = 1;
            ++jahr;
        }
    }
    return *this;
}

Datum Datum::operator++(int) {
    Datum temp(*this);
    ++ * this;
    return temp;
}

bool Datum::operator<(Datum date) {
    if (jahr < date.GetJahr())
        return true;
    else if (jahr > date.GetJahr())
        return false;
    else {//Jahre sind gleich
        if (monat < date.GetMonat())
            return true;
        else if (monat > date.GetMonat())
            return false;
        else { //Monate sind auch gleich
            if (tag < date.GetTag())
                return true;
            else
                return false;
        }
    }
}

bool Datum::operator==(Datum date){
    return (tag == date.GetTag() && monat == date.GetMonat() && jahr == date.GetJahr());
}

bool Datum::operator<=(Datum date) {
    return (*this < date || *this == date);
}
bool Datum::operator>(Datum date) {
    return (!(*this<=date));
}

bool Datum::operator >=(Datum date){
    return (!(*this < date));
}

int operator-(Datum a, Datum b){
    int result = 0;
    bool isNegative = true;
    if(a == b)
        return 0;
    if(a > b){
        Datum tmp = a;
        a = b;
        b = tmp;
        isNegative = false;
    }
    while(a < b){
        a++;
        result++;
    }

    return result * (isNegative? -1 : 1);
}

string Datum::toString() const {
    string tmp("tt.mm.jjjj");

    tmp[0] = tag / 10 + '0';
    tmp[1] = tag % 10 + '0';
    tmp[3] = monat / 10 + '0';
    tmp[4] = monat % 10 + '0';
    int pos = 9;
    int j = jahr;

    while (j > 0) {

        tmp[pos] = j % 10 + '0';
        j /= 10;
        --pos;
    }
    return tmp;
}

bool istSchaltjahr(int jahr) {

    return (jahr % 4 == 0 && jahr % 100) || jahr % 400 == 0;
}

bool istGueltigesDatum(int t, int m, int j) {
    // Tage pro Monat(static vermeidet Neuinitialisierung):
    static int tmp[] = {31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31};
    tmp[1] = istSchaltjahr(j) ? 29 : 28;

    return m >= 1 && m <= 12
            && j >= 1583
            && t >= 1 && t <= tmp[m - 1];
}

void Datum::setzeAktuellesDatum() {

    time_t now = time(NULL); // aktuelle Zeit in s seit 1.1.1970
    tm* z = localtime(&now); // Zeiger auf eine vordefinierte Struktur des Typs tm.
    // Umwandlung mit localtime().
    jahr = z->tm_year + 1900;
    monat = z->tm_mon + 1; // localtime() liefert 0..11
    tag = z->tm_mday;
}

void Datum::setDatum(int t, int m, int j) {
    if (istGueltigesDatum(t, m, j)) {
        tag = t;
        monat = m;
        jahr = j;
    }
}

