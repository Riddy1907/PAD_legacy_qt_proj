#ifndef CUSTOMER_H
#define CUSTOMER_H

#include "travel.h"

class Customer
{
public:
    Customer();
    Customer(long id, string name);

    void addTravel(Travel* travel);

    long getId() const;

    long getTravelAnzahldesCustomers();


    string getName() const;

private:
    long id;
    string name;
    vector<Travel*>travelList;
};

#endif // CUSTOMER_H
