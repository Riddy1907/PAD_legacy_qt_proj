#include "warehouse.h"

Warehouse::Warehouse()
{
    //Default: alle Plaetze mit -1 initialisieren
    for(int i = 0; i < maxBins; i++) {
        storageBins[i] = -1;
    }

}

void Warehouse::goodsReceipt()
{

    // initialize random seed:
    srand(time(NULL));

    //randomNo hat einen zufaelligen Wert 0 - 839
    int randomNo = (rand() % maxBins);

    //zufaelliger Platz in unserem Array, wenn der -1 ist, also frei, dann unsere MaterialNummer reinpacken,
    //damit ist dieser Platz belegt mit dem Material, erkennbar anhand der MaterialNummer

    if(storageBins[randomNo] == -1) {

        Material testMaterial;

        int regal, fach, etage;

        storageBins[randomNo] = testMaterial.getMatNumber();
        testMaterial.changestock(false);

        //Regal, Fach, Etage ausrechnen:
        regal = randomNo/(maxFach * maxEtage) +1;
        fach = randomNo % maxFach +1;
        etage = (randomNo % (maxFach * maxEtage)) / maxFach +1;

        //Ausgabe:
        cout << "Palette eingelagert in Regal " << regal << ", Fach " << fach << ", Etage " << etage << ". " << endl;
        cout << "Stock ist: " << testMaterial.getStock() << endl;
    }

    //warum verliert er hier die Stock Anzahl
    else {
        cout << "Dieser Platz war belegt." << endl;
    }
}

void Warehouse::goodsIssue()
{
    int regal, fach, etage;

    bool auslagern_erfolgreich = false;

    Material testMaterial;


    for(int i = 0; i < 840; i++) {
        if(storageBins[i] != -1) {
            storageBins[i] = -1;
            auslagern_erfolgreich = true;
            testMaterial.changestock(true);


            //Regal, Fach, Etage ausrechnen:
            regal = i/(maxFach * maxEtage) +1;
            fach = i % maxFach +1;
            etage = (i % (maxFach * maxEtage)) / maxFach +1;

            //Ausgabe
            cout << "Palette AUSgelagert aus Regal " << regal << ", Fach " << fach << ", Etage " << etage << ". " << endl;
            cout << "Lagerbestand ist nun: " << testMaterial.getStock() << endl;
            break;
        }
    }

    if(auslagern_erfolgreich == false)
        cout << "Kein belegter Platz gefunden" << endl;
}

void Warehouse::showDiese()
{
    for(int i = 0; i < 840; i++) {
        cout << "Diese Plaetze sind belegt: ";
        cout << storageBins[i] << endl;
    }
}
