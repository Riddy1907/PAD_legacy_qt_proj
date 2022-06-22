#include "mainwindow.h"
#include "ui_mainwindow.h"
#include "QDialog"

MainWindow::MainWindow(QWidget *parent)
    : QMainWindow(parent)
    , ui(new Ui::MainWindow)
{
    ui->setupUi(this);
}

MainWindow::~MainWindow()
{
    delete ui;
}



//Beendet das Programm
void MainWindow::on_actionBeenden_triggered()
{
    QApplication::quit();
}

//Datei einlesen
void MainWindow::on_actionEinlesen_triggered()
{

}

void MainWindow::on_actionEinsatztag_hinzuf_gen_triggered()
{
    QDialog einsatzTag;
    einsatzTag.exec();

}
