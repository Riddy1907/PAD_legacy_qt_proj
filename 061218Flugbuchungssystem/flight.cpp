#include "flight.h"

//Standardkonstruktor setzt alle Seats auf frei
Flight::Flight()
    :reihe_cnt(1),spalte_cnt(1), passagier_cnt(0)
{
    for(int i = 1; i < 23; i++) {
        for(int j = 1; j < 7; j++) {
            seats[j][i] = "frei";
        }
    }
}


char Flight::spalte_to_char(int tmp_spalte)
    {
        switch (tmp_spalte) {
        case 1: return 'A';

        case 2: return 'B';

        case 3: return 'C';

        case 4: return 'D';

        case 5: return 'E';

        case 6: return 'F';

        default: return 'X';

        }
}

int Flight::char_to_spalte(char tmp_spalte)
{
    switch (tmp_spalte) {
    case 'A': return 1;

    case 'B': return 2;

    case 'C': return 3;

    case 'D': return 4;

    case 'E': return 5;

    case 'F': return 6;

    default: return '0';

    }
}


void Flight::book()
{

    system ("clear");

    char weiter = 'j';

    if(passagier_cnt <= 132) {
        while (weiter == 'j' && passagier_cnt <= 132) {

            passagier_cnt++; //sobald Methode aufgerufen, Passagier Counter inkrementieren

            //Eingabe
            string tmpfirstname, tmplastname, trenner, tmpfullname;

            cout << "*Passagier hinzufügen*" << endl;

            cout << "Vorname: ";
            cin >> tmpfirstname;
            cout << "Nachname: ";
            cin >> tmplastname;

            trenner = ", "; //Konzept: Nachname, Vorname

            //Kina, Ridvan = Kina +, + Ridvan
            tmpfullname = tmplastname+trenner+tmpfirstname;

            int reihe, spalte;

            if (spalte_cnt % 6 == 0 ) {
                seats[spalte_cnt][reihe_cnt] = tmpfullname;
                reihe = reihe_cnt;
                spalte = spalte_cnt;

                spalte_cnt = 1;
                reihe_cnt ++;
            } else {
                seats[spalte_cnt][reihe_cnt] = tmpfullname;

                reihe = reihe_cnt;
                spalte = spalte_cnt;

                spalte_cnt++;
            }

            //Ausgabe:
            cout << endl << "Folgenden Platz hat " << tmpfullname << " zugewiesen bekommen: ";
            cout << reihe;

            //Spalte statt Zahl als Buchstabe (1 = A, ... , 6 = F)
            //char spalte_in_char;

            switch (spalte) {
            case 1: cout << "A";
                break;
            case 2: cout << "B";
                break;
            case 3: cout << "C";
                break;
            case 4: cout << "D";
                break;
            case 5: cout << "E";
                break;
            case 6: cout << "F";
                break;

           default: cout<< "Spalte überlaufen"<<endl;
           }
            cout << endl;

            //Fragt direkt, ob man weitere Passagiere hinzufügen, ansonsten aus Schleife springen, zurück in Menü
            cout <<endl<< "Weiteren Passagier hinzufügen? (j/n): ";
            cin >> weiter;

        }

        } // Ende while-Schleife

    else cout << "Flug ist ausgebucht!" << endl << endl;
}

void Flight::cancel()
{
    int tmpreihe;
    char tmpsitz;

    cout << "Zum löschen einer Buchung Reihe und Sitz eingeben."<<endl;




   do{       //wir stellen sicher dass den eingegebenen Wert innerhalb des Bereichs ist
         cout << "Reihe (1 - 22): ";
         cin >> tmpreihe;
         if(tmpreihe < 1 || tmpreihe  > 22)
             cout << "fehlende Eingabe"<<endl;

   }while(tmpreihe < 1 || tmpreihe  > 22);



    do{
          cout <<"Sitz (A-F): ";
          cin >> tmpsitz;

          if(char_to_spalte(tmpsitz) < 1 || char_to_spalte(tmpsitz) > 6)
              cout << "fehlende Eingabe"<<endl;

    }while(char_to_spalte(tmpsitz) < 1 || char_to_spalte(tmpsitz) > 6);




    if(seats[char_to_spalte(tmpsitz)][tmpreihe] != "frei"){  //wenn es nicht frei ist dann nur dann, muss storniert werden
        seats[char_to_spalte(tmpsitz)][tmpreihe]= "frei";
        cout << "ihre buchung sitz: " << tmpreihe << tmpsitz << " wurde storniert "<<endl;
        passagier_cnt--;
    } else {
        cout << "fehlende Eingabe" <<endl;
    }
}

void Flight::show_bookings()
{
    //int reihe = 1;

    for(int i = 1; i < 23; i++) {

        cout << i << ":   ";

        for(int j =1; j < 7; j++) {

            if(seats[j][i] != "frei")
                cout << "besetzt" << "  ";
            else
            cout  <<  "frei   " << "    ";

        }

        //reihe++;
        cout << endl;
    }

        cout << endl << endl;
    }


int Flight::getPassagier_cnt() const
{
    return passagier_cnt;
}
