#include "spedition.h"

Spedition::Spedition()
{

}

double Spedition::distance(Gps start, Gps ziel){
    return erdradius * acos(
                 sin(start.latitude*2.0*PI/360.0) * sin(ziel.latitude*2.0*PI/360.0)
                 + cos(start.latitude*2.0*PI/360.0) * cos(ziel.latitude*2.0*PI/360.0)
                 * cos(ziel.longitude*2.0*PI/360.0 - start.longitude*2.0*PI/360.0)
                );
}

void Spedition::dateiEinlesen()
{
        ifstream quelle;
        string quellDateiName = "transporte.txt";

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

            string bookingDetails[5] = {""};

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

//            //zwischenspeichern
//            int startOrtNr = stoi(bookingDetails[0]); //Startort-Nr.
//            int zielOrtNr = stoi(bookingDetails[1]); //Zielort-Nr.
//            int mengeTonnen = stoi(bookingDetails[2]); //Menge an Tonnen
//            char ladungstyp = bookingDetails[3][0]; //Ladungstyp

//            // Gefahrengutkennzeichen Überprüfung, ob 1 oder 0. Nur bei Bahntransporte
//            int gefahrengutAsInt = stoi(bookingDetails[4]);
//            bool gefahrengut;

//            if(gefahrengutAsInt == 0) {gefahrengut = false;}
//            else if(gefahrengutAsInt == 1) {gefahrengut = true;}
//            else cout << "Gefahrengut klappt nicht";



//            switch (type) {

//            case 'F':
//                flightcnt++;
//                allBookings.push_back(new FlightBooking(id, price, travelId, startDatum, endDatum, detail1, detail2, detail3));
//                break;

//            case 'H':
//                hotelcnt++;
//                allBookings.push_back(new HotelBooking(id, price, travelId, startDatum, endDatum, detail1, detail2));
//                break;

//            case 'R':
//                rentalcnt++;
//                allBookings.push_back((new RentalCarReservation(id, price, travelId, startDatum, endDatum, detail1, detail2, detail3)));
//                break;

//            } //ende Switch

} // Ende While
} // Ende Methode Datei einlesen
