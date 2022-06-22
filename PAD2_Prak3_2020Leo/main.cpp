#include "mainwindow.h"

#include <QApplication>

int main(int argc, char *argv[])
{

    /*
    TravelAgency t;

    t.readFile();

    string a = "";
    string b = "";
    string c = "";

    vector<string>as;
    as.push_back(a);
    as.push_back(b);
    as.push_back(c);

    t.createBooking('R', 1000.00, "20200809", "20200901", 1, as);

    */


    //GUI
    QApplication a(argc, argv);
    MainWindow w;
    w.show();

    return a.exec();
}
