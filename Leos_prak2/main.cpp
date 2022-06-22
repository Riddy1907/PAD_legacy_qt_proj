#include <iostream>

using namespace std;



int numbers() {

    double eingabe = 0;
    double gesamt = 0;
    double min = 10000;
    double counter = 0;
    double mittelwert = 0;

    do {
        counter++;
        cout << "Geben Sie Zahlen ein: ";
        cin >> eingabe;

        gesamt = eingabe + gesamt;

        if(eingabe < min)
            min = eingabe;

        mittelwert = gesamt / counter;

        cout << "Minwert: " << min << endl;
        //cout << "Gesamt: " << gesamt << endl;
        cout << "Mittelwert: " << mittelwert << endl;

    } while (eingabe > 0);
}



int main()
{

    numbers();

    return 0;
}



