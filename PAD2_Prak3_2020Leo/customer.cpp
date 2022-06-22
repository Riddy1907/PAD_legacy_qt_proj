#include "customer.h"

Customer::Customer()
{

}

Customer::Customer(long id, string name)
    :id(id), name(name)
{

}

void Customer::addTravel(Travel *travel)
{
    travelList.push_back(travel);
}

long Customer::getId() const
{
    return id;
}

long Customer::getTravelAnzahldesCustomers()
{
    return travelList.size();
}

string Customer::getName() const
{
    return name;
}
