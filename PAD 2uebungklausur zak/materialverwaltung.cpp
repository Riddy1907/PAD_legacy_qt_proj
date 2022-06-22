#include "materialverwaltung.h"
Materialverwaltung::Materialverwaltung()
{
    this->dateiEinlesen();
}

void Materialverwaltung::materialAufnehmen(Material *p_mat)
{
    materialien.push_back(p_mat);
}

Material *Materialverwaltung::findeMaterial(string p_matNr)
{
    for (unsigned int i = 0 ; i < materialien.size() ; i++) {
        if(p_matNr == materialien[i]->getMatnr())
            return materialien[i];
    }
    return nullptr;
}

unsigned int Materialverwaltung::getMaterialienSize() const
{
    return materialien.size();
}

Material *Materialverwaltung::getMaterial(unsigned int p_index) const
{
    return materialien[p_index];
}

void Materialverwaltung::dateiEinlesen()
{

    ifstream input;
    string inputFileName = "materialien.txt";

    input.open(inputFileName.c_str(), ios::in);

    if(!input)
        cerr << "file koennte nicht geoffnet werden!"<<endl;

    string linie;

    while (getline(input, linie)) {

        //die Zeile in mehreren strings aufteilen
        string delimiter = "|";

        string arr[5] = { "" };
        int i = 0;

        size_t pos = 0;
        string token;

        while ((pos = linie.find(delimiter)) != string::npos) {
            token = linie.substr(0, pos);
            arr[i] = token;
            linie.erase(0, pos + delimiter.length());
            i++;
        }

        arr[i] = linie;

        switch(arr[0][0]){

        case 'H':
        {
            Material* tmp = new Handelsmaterial(arr[1],arr[2], stoi(arr[3]));
            this->materialAufnehmen(tmp);
        }
            break;

        case 'F':
        {
            Material* tmp = new Fertigproodukt(arr[1],arr[2], stoi(arr[3]));
            this->materialAufnehmen(tmp);
        }
            break;

        case 'K':
        {
            Material* tmp = new  Komponente(arr[1],arr[2], stoi(arr[3]),arr[4]);
            this->materialAufnehmen(tmp);
        }
            break;
        }
    }
/*
    for (unsigned int i = 0; i < materialien.size() ; i++) {
        if(materialien[i]->type() == 'K')
            dynamic_cast<Fertigproodukt*>(findeMaterial(dynamic_cast<Komponente*>(materialien[i])->getFertigProduktMtr()))->komponenteAufnehmen(dynamic_cast<Komponente*>(materialien[i]));
    }
*/
    /*

    for (unsigned int i = 0; i < materialien.size() ; i++)
    {
        cout << materialien[i]->type() << ": " << materialien[i]->getMatnr() << ", " << materialien[i]->getBeschreibung() <<endl;
    }
    */

    for (unsigned int i = 0; i < materialien.size(); i++) {

        if(materialien[i]->type()=='F')
        {
            Fertigproodukt* tmp_ferigProdukt = dynamic_cast<Fertigproodukt*>(materialien[i]);

            cout << materialien[i]->type() << ": " << materialien[i]->getMatnr() << ", " << materialien[i]->getBeschreibung() <<endl;
            cout << "Komponenten: " <<endl;

            for (unsigned int j = 0; j < tmp_ferigProdukt->getKomponentenSize(); j++) {
                cout << tmp_ferigProdukt->getKomponent(j)->type() << ": " << tmp_ferigProdukt->getKomponent(j)->getMatnr() << ", " << tmp_ferigProdukt->getKomponent(j)->getBeschreibung() <<endl;
            }
        }
    }
}
