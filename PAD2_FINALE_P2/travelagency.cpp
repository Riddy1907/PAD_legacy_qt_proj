#include "travelagency.h"

TravelAgency::TravelAgency()
{

}

//Datei einlesen
void TravelAgency::readFile()
{

    ifstream quelle;
    string quellDateiName = "bookings2.txt";

    quelle.open(quellDateiName.c_str(), ios::in);
    //Fehlerbehandlung
    if(!quelle) {
        cerr << quellDateiName << " konnte nicht geoeffnet werden!" << endl;
        exit (-1);
    }

    string line;

    while (getline(quelle, line)) {

        line.erase(remove(line.begin(), line.end(), '\r'), line.end());

        string delimiter = "|";

        string bookingDetails[11] = {""};

        int i = 0;

        size_t pos = 0;

        string token;

        while ((pos = line.find(delimiter)) != string::npos) {

            token = line.substr(0, pos);
            bookingDetails[i] = token;
            line.erase(0, pos + delimiter.length());

            i++;

        }

        bookingDetails[i] = line;

        //zwischenspeichern
        char type = bookingDetails[0][0]; // R, F, H
        long id = stol(bookingDetails[1]); //35
        double price = stod(bookingDetails[2]);
        string startDatum = bookingDetails[3];
        string endDatum = bookingDetails[4];
        int travelId = stoi(bookingDetails[5]);
        int customerId = stoi(bookingDetails[6]);
        string customerName = bookingDetails[7];
        string detail1 = bookingDetails[8];
        string detail2 = bookingDetails[9];
        string detail3 = bookingDetails[10];


        switch (type) {

        case 'F':
            flightcnt++;
            allBookings.push_back(new FlightBooking(id, price, travelId, startDatum, endDatum, detail1, detail2, detail3));
            break;

        case 'H':
            hotelcnt++;
            allBookings.push_back(new HotelBooking(id, price, travelId, startDatum, endDatum, detail1, detail2));
            break;

        case 'R':
            rentalcnt++;
            allBookings.push_back((new RentalCarReservation(id, price, travelId, startDatum, endDatum, detail1, detail2, detail3)));
            break;

        } //ende Switch

        //Erstelle auch die Customer und die Travel
        if(!(findCustomer(customerId))) { //wenn er den Customer, mit dieser ID nicht findet, dann erstelle diesen Customer

            allCustomers.push_back(new Customer(customerId, customerName));

        }

        if(!(findTravel(travelId))) {

            allTravels.push_back(new Travel(travelId, customerId));

        }

    }


    //zuornden
    for (unsigned int i = 0; i < allTravels.size(); i++) {

        for (unsigned int j = 0; j < allBookings.size(); j++) {

            if(allBookings[j]->getTravelId() == allTravels[i]->getId()) {

                allTravels[i]->addBooking(allBookings[j]);
            }

        }

    }

    for (unsigned int i = 0; i < allCustomers.size(); i++) {

        for (unsigned int j = 0; j < allTravels.size(); j++) {

            if(allTravels[j]->getCustomerId() == allCustomers[i]->getId()) {

                allCustomers[i]->addTravel(allTravels[j]);
            }

        }

    }

    testAusgabe();
}

Booking *TravelAgency::findBooking(long id)
{
    for (unsigned int i = 0; i< allBookings.size(); i++) {

        if(id == allBookings[i]->getId()) {
            return allBookings[i];
        }

    }

    return nullptr;
}

Travel *TravelAgency::findTravel(long id)
{
    for (unsigned int i = 0; i < allTravels.size(); i++) {

        if(id == allTravels[i]->getId()) {
            return allTravels[i];
        }

    }

    return nullptr;
}

Customer *TravelAgency::findCustomer(long id)
{
    for (unsigned int i = 0; i < allCustomers.size(); i++) {

        if(id == allCustomers[i]->getId()) {
            return allCustomers[i];
        }

    }

    return nullptr;
}

void TravelAgency::testAusgabe()
{
    cout << "Es wurden " << flightcnt << " Flugreservierungen, " << hotelcnt << " Hotelbuchungen und " << rentalcnt
         << " Mietwagenreservierungen im Gesamtwert von " << getGesamtPreis() << " eingelesen. "
         << "Es wurden " << allTravels.size() << " Reisen und " << allCustomers.size() << " Kunden angelegt." << endl;

    cout << "Der Kunde mit der ID 1 hat " << findCustomer(1)->getTravelAnzahldesCustomers() << " Reisen gebucht. "
         << "Zur Reise mit der ID 17 gehoeren " << findTravel(17)->getAnzahlTravelgebucht()<< " Buchungen. " << endl;


}

double TravelAgency::getGesamtPreis()
{
    double gesamtPreis = 0;

    for (unsigned int i = 0; i < allBookings.size(); i++) {

        gesamtPreis += allBookings[i]->getPrice();

    }

    return gesamtPreis;
}

int TravelAgency::createBooking(char type, double price, string start, string end, long travelId, vector<string> bookingDetails)
{

}
