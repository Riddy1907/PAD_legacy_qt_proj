#include <iostream>

#include "warehouse.h"

using namespace std;

int main()
{
    Warehouse myWarehouse;

    while (true) {
        cout <<"1: Wareneingang buchen\n"
               "2: Warenausgang buchen\n"
               "0: Programmende" << endl << endl;

        char auswahl;
        cin >> auswahl;

        switch (auswahl) {
        case '1': myWarehouse.goodsReceipt();
            break;
        case '2': myWarehouse.goodsIssue();
            break;
        case '3': myWarehouse.showDiese();
            break;
        case '0': return 0;

        default: cout << "Falsche Eingabe!" << endl;

        }



    }
   // return 0;
}
