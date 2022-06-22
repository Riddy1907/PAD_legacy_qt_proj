#ifndef EINSATZTAG_H
#define EINSATZTAG_H

#include <QDate>

class einsatztag
{
public:
    einsatztag(double provi, QDate datum);

    double isTopStop(double x);

private:
    double provi;
    QDate datum; //(int y, int m, int d)
};

#endif // EINSATZTAG_H
