#include <iostream>

#include "flight.h"

int alter = 100;

using namespace std;


int main()
{
    int alter = 10;

    Flight myTestFlight;

    while (true) {

        //system("clear");

        //Menüausgabe:
        cout << "1: Platz buchen\n"
                "2: Platz stornieren\n"
                "3: Belegung anzeigen\n"
                "0: Programm beenden\n" << endl;

        //Benutzerauswahl:
        char auswahl;
        cout << "Wählen Sie einen Menüpunkt aus: ";
        cin >> auswahl;

        switch (auswahl) {
        case '1': myTestFlight.book();
            break;
        case '2': myTestFlight.cancel();
            break;
        case '3':
             myTestFlight.show_bookings();
            break;
        case '0': exit(0);

        default:
            system("clear");
            cout << "Falsche Eingabe!" << endl;


        }

    }

    return 0;
}

void test(){

    cout << alter;
}
