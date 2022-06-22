#ifndef BOOKING_H
#define BOOKING_H

#include <string>
#include <QDate>

using namespace std;

class Booking
{
public:
    Booking(); //Base Class needs Default Constructor
    Booking(long id, double price, long travelId, string fromDate, string toDate);

    long getId() const;

    double getPrice() const;

    long getTravelId() const;

    string getFromDate() const;

    string getToDate() const;

    QDate getFromDate_as_Q() const;
    QDate getToDate_as_Q() const;

protected:
    long id;
    double price;
    long travelId;
    string fromDate, toDate;
};

#endif // BOOKING_H
