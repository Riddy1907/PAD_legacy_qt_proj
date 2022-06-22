#include "mainwindow.h"
#include "ui_mainwindow.h"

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


void MainWindow::on_actionBeenden_triggered()
{
    QApplication::quit();
}

void MainWindow::on_calendarWidget_clicked(const QDate &date)
{
    ui->dateEdit_ausgewaehlterTag->setDate(date);
}

void MainWindow::on_pushButton_clicked()
{
    QDate gewaehlterTag;
    double eingetrageneProvi;

    gewaehlterTag.setDate(2020, 12, 5);
    gewaehlterTag.setDate()
}
