#ifndef BOOKING_H
#define BOOKING_H

#include <string>

using namespace std;

class Booking
{
public:
    Booking(); //Base Class needs Default Constructor
    Booking(long id, double price, long travelId, string fromDate, string toDate);

    long getId() const;

    double getPrice() const;

    long getTravelId() const;

protected:
    long id;
    double price;
    long travelId;
    string fromDate, toDate;
};

#endif // BOOKING_H
