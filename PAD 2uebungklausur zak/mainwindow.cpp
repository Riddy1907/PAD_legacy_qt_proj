#include "mainwindow.h"
#include "ui_mainwindow.h"


Materialverwaltung m;

MainWindow::MainWindow(QWidget *parent) :
    QMainWindow(parent),
    ui(new Ui::MainWindow)
{
    ui->setupUi(this);    
}

MainWindow::~MainWindow()
{
    delete ui;
}

void MainWindow::on_actionDatei_einlesen_triggered()
{

    ui->tableWidget->setColumnCount(3);
    ui->tableWidget->setFixedWidth(733);
    QStringList Spaltenueberschrift;
    Spaltenueberschrift<<"Materialnummer"<<"Materialbeschreibung"<<"Materialart";
    ui->tableWidget->setHorizontalHeaderLabels(Spaltenueberschrift);



    //Anzahl der Zeilen auf 0 setzen
    ui->tableWidget->setRowCount(0);

    for (unsigned int i = 0; i < m.getMaterialienSize(); i++) {

        // eine Reihe  wird an der Stelle 0 zur Tabelle eingefügt
        ui->tableWidget->insertRow(ui->tableWidget->rowCount());
        int index = ui->tableWidget->rowCount() - 1;

        QString tmp_materialNummer = QString::fromStdString(m.getMaterial(i)->getMatnr());
        QString tmp_materialBeschreibung = QString::fromStdString(m.getMaterial(i)->getBeschreibung());



        ui->tableWidget->setItem(index,0,new QTableWidgetItem(tmp_materialNummer));
        ui->tableWidget->setItem(index,1,new QTableWidgetItem(tmp_materialBeschreibung));

        switch (m.getMaterial(i)->type()) {

        case 'K':
             ui->tableWidget->setItem(index,2,new QTableWidgetItem("Komponent"));
            break;

        case 'F':
            ui->tableWidget->setItem(index,2,new QTableWidgetItem("Fertigprodukt"));
            break;

        case 'H':
            ui->tableWidget->setItem(index,2,new QTableWidgetItem("Handelmaterial"));
            break;
        }
        ui->tableWidget->resizeColumnsToContents();

        ui->tableWidget->resizeRowsToContents();
    }
}

void MainWindow::on_tableWidget_cellDoubleClicked(int row, int column)
{
    column = 0;

    if(m.findeMaterial(ui->tableWidget->item(row,column)->text().toStdString())->type() == 'F')
    {
        Fertigproodukt* tmp_material = dynamic_cast<Fertigproodukt*>(m.findeMaterial(ui->tableWidget->item(row,column)->text().toStdString()));
        ui->tableWidget_Komponenten->setColumnCount(3);

        QStringList Spaltenueberschrift;
        Spaltenueberschrift<<"Materialnummer"<<"Materialbeschreibung"<<"Liferfrist";
        ui->tableWidget_Komponenten->setHorizontalHeaderLabels(Spaltenueberschrift);

        //Anzahl der Zeilen auf 0 setzen
        ui->tableWidget_Komponenten->setRowCount(0);

        for (unsigned int i = 0 ; i < tmp_material->getKomponentenSize() ; i++) {

            // eine Reihe  wird an der Stelle 0 zur Tabelle eingefügt
            ui->tableWidget_Komponenten->insertRow(ui->tableWidget_Komponenten->rowCount());
            int index = ui->tableWidget_Komponenten->rowCount() - 1 ;

            QString tmp_materialNummer = QString::fromStdString(tmp_material->getKomponent(i)->getMatnr());
            QString tmp_materialBeschreibung = QString::fromStdString(tmp_material->getKomponent(i)->getBeschreibung());



            ui->tableWidget_Komponenten->setItem(index,0,new QTableWidgetItem(tmp_materialNummer));
            ui->tableWidget_Komponenten->setItem(index,1,new QTableWidgetItem(tmp_materialBeschreibung));
        }


        ui->tableWidget_Komponenten->resizeColumnsToContents();

        ui->tableWidget_Komponenten->resizeRowsToContents();
    }

}
