#ifndef TRAVEL_H
#define TRAVEL_H

#include "booking.h"

#include <vector>

class Travel
{
public:
    Travel(long id, long customerId);

    void addBooking(Booking* booking);

    long getId() const;

    long getAnzahlTravelgebucht();

    long getCustomerId() const;

private:
    vector<Booking*>travelBookings;

    long id, customerId;
};

#endif // TRAVEL_H
