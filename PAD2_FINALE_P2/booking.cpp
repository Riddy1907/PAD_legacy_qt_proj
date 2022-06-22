#include "booking.h"

Booking::Booking()
{

}

Booking::Booking(long id, double price, long travelId, string fromDate, string toDate)
    :id(id), price(price), travelId(travelId), fromDate(fromDate), toDate(toDate)
{

}

long Booking::getId() const
{
    return id;
}

double Booking::getPrice() const
{
    return price;
}

long Booking::getTravelId() const
{
    return travelId;
}
