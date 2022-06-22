#ifndef ARBEITSTAG_H
#define ARBEITSTAG_H

#include <QDate>


//Ein Einsatztag hat ein Datum und eine Provision, die an jenem Tag gemacht wurde
class Arbeitstag
{
public:
    Arbeitstag(QDate einsatztag, double provision);

private:
    QDate einsatztag;
    double provision;

};

#endif // ARBEITSTAG_H
