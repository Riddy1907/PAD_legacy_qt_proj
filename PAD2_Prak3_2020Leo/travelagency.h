#ifndef TRAVELAGENCY_H
#define TRAVELAGENCY_H

#include <vector>
#include <fstream>
#include <iostream>

#include "booking.h"
#include "travel.h"
#include "customer.h"

#include "flightbooking.h"
#include "hotelbooking.h"
#include "rentalcarreservation.h"

class TravelAgency
{
public:
    TravelAgency();

    void readFile();

    Booking* findBooking(long id);
    Travel* findTravel(long id);
    Customer* findCustomer(long id);

    void testAusgabe();

    double getGesamtPreis();

    int createBooking(char type, double price, string start, string end, long travelId, vector<string>bookingDetails);

    string getAusgabe() const;

    //P3
    unsigned int getBookingsAmount() const;
    Booking* getBookings(unsigned int index) const;


private:
    vector<Booking*>allBookings;
    vector<Travel*>allTravels;
    vector<Customer*>allCustomers;

    string ausgabe;

    //counter
    int flightcnt = 0, hotelcnt = 0, rentalcnt = 0;

};

#endif // TRAVELAGENCY_H
