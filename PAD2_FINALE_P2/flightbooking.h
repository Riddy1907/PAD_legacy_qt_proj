#ifndef FLIGHTBOOKING_H
#define FLIGHTBOOKING_H

#include "booking.h"

class FlightBooking : public Booking
{
public:
    FlightBooking(long id, double price, long travelId, string fromDate, string toDate, string fromDest, string toDest, string airline);

private:
    string fromDest, toDest, airline;
};

#endif // FLIGHTBOOKING_H
