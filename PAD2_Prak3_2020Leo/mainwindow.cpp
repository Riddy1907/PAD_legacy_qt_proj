#include "mainwindow.h"
#include "ui_mainwindow.h"


MainWindow::MainWindow(QWidget *parent)
    : QMainWindow(parent)
    , ui(new Ui::MainWindow)
{
    ui->setupUi(this);
    this->setWindowTitle("Reisebüro Upandaway");

    //Optional: Damit die Labels direkt "default" auf Flug sind und ich nicht erst die Combobox triggern muss
    ui->label_detail1->setText("Starflughafen");
    ui->label_detail2->setText("Zielflughafen");
    ui->label_detail3->setText("Airline");
}

MainWindow::~MainWindow()
{
    delete ui;
}

void MainWindow::on_actionDatei_einlesen_triggered()
{

    //disablen den Button "Datei einlesen"
    ui->actionDatei_einlesen->setEnabled(false);

    myTravelAgency.readFile();

    //nehmen die Ausgabe, wir als funktion in TravelAgency impl haben und casten to QString
    QString info = QString::fromStdString(myTravelAgency.getAusgabe());

    //Erstellen das Popup
    QMessageBox::information(this, "Hallo", info);

    ui->tableWidget->setRowCount(0);

    for (unsigned int i = 0; i < myTravelAgency.getBookingsAmount(); i++) {

        //eine Reihe wird an stelle 0 der Tabelle hinzugefugt
        ui->tableWidget->insertRow(ui->tableWidget->rowCount());
        int index = ui->tableWidget->rowCount()-1;

        //speichern uns die Daten Buchungsnummer, Preis und Reisenummer ab für die Spalten
        //dafur schauen wir in unserer allBookings, wo alle Daten gespeichert sind
        long bookingId = myTravelAgency.getBookings(i)->getId();
        double price = myTravelAgency.getBookings(i)->getPrice();
        long travelId = myTravelAgency.getBookings(i)->getTravelId();
        string testdatum = myTravelAgency.getBookings(i)->getFromDate();

        //holen den Customer Namen
        QString customer = QString::fromStdString(myTravelAgency.findCustomer(myTravelAgency.findTravel(myTravelAgency.getBookings(i)->getTravelId())->getCustomerId())->getName());

        ui->tableWidget->setItem(index, 0, new QTableWidgetItem(QString::number(bookingId)));
        ui->tableWidget->setItem(index, 1, new QTableWidgetItem(QString::number(price)));
        ui->tableWidget->setItem(index, 2, new QTableWidgetItem(customer));
        ui->tableWidget->setItem(index, 3, new QTableWidgetItem(QString::number(travelId)));

    } //ende for schleife

}

void MainWindow::on_actionProgramm_beenden_triggered()
{
    this->close();
}

//wenn wir die Zelle doppelklicken
void MainWindow::on_tableWidget_cellDoubleClicked(int row, int column)
{
    column = 0;

    QTableWidgetItem* selectedItem = ui->tableWidget->item(row, column);

    //speichern unsere Buchungsnummer aus der ersten Spalte der gewählten Reihe
    QString buchungsNr = selectedItem->text();

    //wenn Zelle doubleclicked, dann nimmt der die Buchungsnummer in unser textEdit-Buchungsnummer
    ui->tEbuchungsnr->setText(selectedItem->text());
    ui->calWidgVon->setSelectedDate(myTravelAgency.findBooking(buchungsNr.toLong())->getFromDate_as_Q());
    ui->calWidgBis->setSelectedDate(myTravelAgency.findBooking(buchungsNr.toLong())->getToDate_as_Q());

}

void MainWindow::on_pushButton_clicked()
{

    double tmpPrice = ui->dbSpinBoxPreis->value();
    long tmpTravelId = ui->spinBoxTravId->value();
    string tmpDateStart = ui->dateEditStart->date().toString("yyyyMMdd").toStdString();
    string tmpDateEnd = ui->dateEdit_End->date().toString("yyyyMMdd").toStdString();
    char tmpType = (ui->comboBoxType->currentText().toStdString())[0];


    //erstellen 3 Strings, um unsere Details 1-3 zu speichern, holen die Daten von label_detail1 bis 3
    string tmpDetail1 = ui->label_detail1->text().toStdString();
    string tmpDetail2 = ui->label_detail2->text().toStdString();
    string tmpDetail3 = ui->label_detail3->text().toStdString();

    //erstellen Vektor für die spezifischen Details
    vector<string>details;

    switch (tmpType) {

    case 'F':
        details.push_back(tmpDetail1);
        details.push_back(tmpDetail2);
        details.push_back(tmpDetail3);
        break;

    case 'H':
        details.push_back(tmpDetail1);
        details.push_back(tmpDetail2);
        break;

    case 'R':
        details.push_back(tmpDetail1);
        details.push_back(tmpDetail2);
        details.push_back(tmpDetail3);
        break;

    } //ende switch

    //PopupFenster falls Reise ID nicht vorhanden
    if(myTravelAgency.createBooking(tmpType, tmpPrice, tmpDateStart, tmpDateEnd, tmpTravelId, details) == -1) {
        QMessageBox::information(this, "Hallo", QString::fromStdString("Reise mit der ID " + to_string(tmpTravelId) + " wurde nicht gefunden!"));
    }
    else {
        QMessageBox::information(this, "Hallo", QString::fromStdString("Reise wurde hinzugefügt"));
    }

    ui->tableWidget->setRowCount(0);

    for (unsigned int i = 0; i < myTravelAgency.getBookingsAmount(); i++) {

        //eine Reihe wird an stelle 0 der Tabelle hinzugefugt
        ui->tableWidget->insertRow(ui->tableWidget->rowCount());
        int index = ui->tableWidget->rowCount()-1;

        //speichern uns die Daten Buchungsnummer, Preis und Reisenummer ab für die Spalten
        //dafur schauen wir in unserer allBookings, wo alle Daten gespeichert sind
        long bookingId = myTravelAgency.getBookings(i)->getId();
        double price = myTravelAgency.getBookings(i)->getPrice();
        long travelId = myTravelAgency.getBookings(i)->getTravelId();
        string testdatum = myTravelAgency.getBookings(i)->getFromDate();

        //holen den Customer Namen
        QString customer = QString::fromStdString(myTravelAgency.findCustomer(myTravelAgency.findTravel(myTravelAgency.getBookings(i)->getTravelId())->getCustomerId())->getName());

        ui->tableWidget->setItem(index, 0, new QTableWidgetItem(QString::number(bookingId)));
        ui->tableWidget->setItem(index, 1, new QTableWidgetItem(QString::number(price)));
        ui->tableWidget->setItem(index, 2, new QTableWidgetItem(customer));
        ui->tableWidget->setItem(index, 3, new QTableWidgetItem(QString::number(travelId)));

    } //ende for schleife

}

//Anhand der Auswahl der Combobox (Typ) ändert er die Auswahlmöglichkeiten passend zu den Typen
void MainWindow::on_comboBoxType_activated(const QString &arg1)
{

    char typeToChange = arg1.toStdString()[0];


    switch (typeToChange) {

    case 'F':
        ui->lineEdit_det3->setDisabled(false);

        ui->label_detail1->setText("Starflughafen");
        ui->label_detail2->setText("Zielflughafen");
        ui->label_detail3->setText("Airline");
        break;

    case 'H':
        ui->label_detail1->setText("Hotel");
        ui->label_detail2->setText("Stadt");
        ui->label_detail3->clear();

        ui->lineEdit_det3->setDisabled(true);
        break;

    case 'M':
        ui->lineEdit_det3->setDisabled(false);

        ui->label_detail1->setText("Abholstation");
        ui->label_detail2->setText("Abgabestation");
        ui->label_detail3->setText("Vermietungsunternehmen");

        break;

    } //ende switch

}

void MainWindow::on_pushButton_2_clicked()
{
    ui->dbSpinBoxPreis->clear();
    ui->spinBoxTravId->clear();
    ui->dateEditStart->clear();
    ui->dateEdit_End->clear();


    ui->lineEdit_det1->clear();
    ui->lineEdit_det2->clear();
    ui->lineEdit_det3->clear();
}
