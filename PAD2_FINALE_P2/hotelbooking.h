#ifndef HOTELBOOKING_H
#define HOTELBOOKING_H

#include "booking.h"

class HotelBooking : public Booking
{
public:
    HotelBooking(long id, double price, long travelId, string fromDate, string toDate, string hotel, string town);

private:
    string hotel, town;
};

#endif // HOTELBOOKING_H
