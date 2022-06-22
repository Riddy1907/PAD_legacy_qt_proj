#include "flight.h"

Flight::Flight()
    //:reihen_anz(22),seats_anz(6)
{
    passagier_cnt=0;
    reihen_anz = 1;
    seats_anz = 6;

    //Konstruktor füllt alle Plätze mit frei
    for(int j = 0; j < reihen_anz; j++) {
        for(int i = 0; i < seats_anz; i++) {
            seats[j][i] = "frei";
        }
    }
}

void Flight::book()
{
    string tmpVorname, tmpNachname;
    int tmp_j, tmp_i;

    bool gebucht = 0;

    cout << "Vorname: ";
    cin >> tmpVorname;
    cout << "Nachname: ";
    cin >> tmpNachname;

    for(int j = 0; j < reihen_anz ; j++) {
        for(int i = 0; i < seats_anz; i++) {
            if(seats[j][i] == "frei") {
                tmp_j=j;
                tmp_i=i;
                gebucht = true;

                break;
            }
        }
        if(gebucht)
            break;
    }

    cout << "Wir haben Platz ";

    switch (tmp_i) {
    case 0: cout << "A";
        break;
    case 1: cout << "B";
        break;
    case 2: cout << "C";
        break;
    case 3: cout << "D";
        break;
    case 4: cout << "E";
        break;
    case 5: cout << "F";
        break;
    }
    cout << tmp_j +1 << " für Sie reserviert" << endl;

    seats[tmp_j][tmp_i] = tmpNachname + ", " + tmpVorname;
}

void Flight::book_with_preference()
{

        string tmpVorname, tmpNachname;


        cout << "Vorname: ";
        cin >> tmpVorname;
        cout << "Nachname: ";
        cin >> tmpNachname;

        cout << "Gang oder am Fenster (G/F): ";
        char sPraeferenz;
        cin >> sPraeferenz;

        switch (sPraeferenz) {
        case 'G':
            if(passagier_cnt < 132){
                int tmp_j, tmp_i;
                bool gebucht = 0;

                // in den Gangplaetzen buchen
                for(int j = 0; j < reihen_anz ; j++) {
                    for(int i = 2; i < 4; i++) {
                        if(seats[j][i] == "frei") {
                            tmp_j=j;
                            tmp_i=i;
                            gebucht = true;

                            break;
                        }
                    }
                    if(gebucht)
                        break;
                }
                // Gangplaetzenbuchen ist am Ende gekommen

                if(!(gebucht))
                    for(int j = 0; j < reihen_anz ; j++) {
                        for(int i = 0; i < 6; i+=5) {
                            if(seats[j][i] == "frei") {
                                tmp_j=j;
                                tmp_i=i;
                                gebucht = true;
                            }
                            break;
                         }
                         if(gebucht)
                            break;
                      }

                cout << "Wir haben Platz ";

                switch (tmp_i) {
                case 0: cout << "A";
                    break;
                case 1: cout << "B";
                    break;
                case 2: cout << "C";
                    break;
                case 3: cout << "D";
                    break;
                case 4: cout << "E";
                    break;
                case 5: cout << "F";
                    break;
                }

                cout << tmp_j +1 << " für Sie reserviert" << endl;

                seats[tmp_j][tmp_i] = tmpNachname + ", " + tmpVorname;
                break;
            }
            else {
                cout << "alle plaetze sind gebucht" <<endl;
            }

    case 'F':
        break;
    default :
        break;
    }


}


void Flight::cancel()
{

    char  cancSitz;
    int cancReiheNr;

    cout << "Geben Sie Sitz und Reihe ein (z.B.: A1): " << endl;
    cout << "Sitz: ";
    cin >> cancSitz;
    cout << "Reihe: ";
    cin >> cancReiheNr;



    if(seats[cancReiheNr-1][char_to_int(cancSitz)] != "frei") {
        seats[cancReiheNr-1][char_to_int(cancSitz)] = "frei";
        cout << cancSitz << cancReiheNr << " wurde storniert." << endl;
    }
    else cout << "Sitz kann nicht storniert werden, da er nicht belegt ist." << endl;

}


void Flight::show_bookings()
{
    for(int j = 0; j < reihen_anz; j++) {
        cout << j+1 <<": " ;
            for(int i = 0; i < seats_anz; i++) {
                if(seats[j][i] == "frei")
                cout << "  |" << seats[j][i] << "|  ";
                else cout << "|besetzt|" << "  ";
            }
            cout << endl;
    }
}

int Flight::char_to_int(char myChar) {
    switch (myChar) {
    case 'A': return 0;
        break;
    case 'B': return 1;
        break;
    case 'C': return 2;
        break;
    case 'D': return 3;
        break;
    case 'E': return 4;
        break;
    case 'F': return 5;
        break;

    default: cout << "Char to Int hat net geklappt" << endl;
        break;
    }
}



