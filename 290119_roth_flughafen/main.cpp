#include <iostream>

#include "airport.h"
#include "carrier.h"

using namespace std;

int main()
{
    Carrier myCarrier("Lufthansa");

    myCarrier.print();
    myCarrier.getAirport("FRA");

    return 0;
}
