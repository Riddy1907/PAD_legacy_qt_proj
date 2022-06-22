#include "carrier.h"

Carrier::Carrier(string name)
    :name(name)
{
    Airport airport1("Hartsfield-Jackson International Airport Atlanta", "ATL", 33.63667, -84.428056);
    Airport airport2("Beijing Capital International Airport", "PEK", 40.0725, 116.5975);
    Airport airport3("Dubai International Airport", "DXB", 25.252778, 55.364444);
    Airport airport4("Istanbul Atatürk Airport", "IST", 40.976111, 28.814167);
    Airport airport5("Frankfurt Airport", "FRA", 50.033333, 8.570556);

    allAirports.push_back(airport1);
    allAirports.push_back(airport2);
    allAirports.push_back(airport3);
    allAirports.push_back(airport4);
    allAirports.push_back(airport5);
}

void Carrier::print()
{
    for(unsigned long i = 0; i < allAirports.size(); i++) {
        cout << allAirports[i].getName() << " (" << allAirports[i].getIata() << ")" << endl << allAirports[i].getLongitude() << "/" << allAirports[i].getLatitude() << endl;
    }
}

Airport *Carrier::getAirport(string iata)
{
    for(unsigned long i = 0; i < allAirports.size(); i++) {
        if(allAirports[i].getIata() == iata) {
            cout << &allAirports[i];
            return &allAirports[i];
        }

    }
    cout << "Flughafen nicht gefunden!" << endl;
    return NULL;
}


/*

     Chicago O Hare International Airport (ORD)
     41.978611, -87.904722
     Tokyo International Airport (HND)
     35.553333, 139.781111
     Heathrow Airport (LHR)
     51.4775, -0.461389
     Los Angeles International Airport (LAX)
     33.9425, -118.408056
     Hong Kong International Airport (HKG)
     22.308889, 113.914444
     Paris Charles de Gaulle Airport (CDG)
     49.009722, 2.547778
     Dallas International Airport (DFW)
     32.896944, -97.038056


     */
