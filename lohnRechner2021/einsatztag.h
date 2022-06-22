#ifndef EINSATZTAG_H
#define EINSATZTAG_H

#include <QDate>

#include <string>

using namespace std;


class Einsatztag
{
public:
    Einsatztag(QDate datum_des_Einsatzes, double provision, double fixum);
private:
    QDate datum_des_Einsatzes;
    double provision; //verdiente Provision am Einsatztag
    double fixum;

};

#endif // EINSATZTAG_H
