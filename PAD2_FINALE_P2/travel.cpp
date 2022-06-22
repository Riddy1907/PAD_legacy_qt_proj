#include "travel.h"


Travel::Travel(long id, long customerId)
    :id(id), customerId(customerId)
{

}

void Travel::addBooking(Booking *booking)
{
    travelBookings.push_back(booking);
}

long Travel::getId() const
{
    return id;
}

long Travel::getAnzahlTravelgebucht()
{
    return travelBookings.size();
}

long Travel::getCustomerId() const
{
    return customerId;
}
