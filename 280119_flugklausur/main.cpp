#include <iostream>

#include "flight.h"

using namespace std;

int main()
{
    Flight flight;

    while (true) {

        cout << "1: Platz buchen\n"
                "2: Platz stornieren\n"
                "3: Belegung anzeigen\n"
                "0: Programm beenden." << endl;

        char auswahl;
        cin >> auswahl;

        switch (auswahl) {
            case '1': flight.book_with_preference();
            break;
            case '2': flight.cancel();
            break;
            case '3': flight.show_bookings();
            break;
            case '0': return 0;

        default: cout << "Falsche Eingabe" << endl;
        }
    }
    //return 0;
}
