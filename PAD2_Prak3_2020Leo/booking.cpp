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

string Booking::getFromDate() const
{
    return fromDate;
}

string Booking::getToDate() const
{
    return toDate;
}

QDate Booking::getFromDate_as_Q() const
{
    int intFromDate = atoi(fromDate.c_str());

    //Jahr, Monat, Tag einzeln Variablen zuweisen, um den Konstruktor QDate zu ueberladen
    int year = (intFromDate - intFromDate % 10000) / 10000;
    int month = (intFromDate % 10000 - intFromDate % 100) / 100;
    int day = intFromDate % 100;

    QDate qFromDate(year, month, day);

    return qFromDate;
}

QDate Booking::getToDate_as_Q() const
{
    int intToDate = atoi(toDate.c_str());

    int year = (intToDate - intToDate % 10000) / 10000;
    int month = (intToDate % 10000 - intToDate % 100) / 100;
    int day = intToDate % 100;

    QDate qToDate(year, month, day);

    return qToDate;
}
