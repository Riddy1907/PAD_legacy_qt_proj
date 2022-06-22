#include "mainwindow.h"
#include "ui_mainwindow.h"

int indexGlobal = 0;

MainWindow::MainWindow(QWidget *parent)
    : QMainWindow(parent)
    , ui(new Ui::MainWindow)
{
    ui->setupUi(this);

    this->setWindowTitle("***Ridvan Kina*** under development");
}

MainWindow::~MainWindow()
{
    delete ui;
}


void MainWindow::on_btn_add_clicked()
{
    string tmpVorname, tmpNachname, tmpEinsatzMarkt;

    tmpVorname = ui->lineEdit_vName->text().toStdString();
    tmpNachname = ui->lineEdit_nName->text().toStdString();
    tmpEinsatzMarkt = ui->lineEdit_Markt->text().toStdString();

    Promoter tmpPromoter(tmpVorname, tmpNachname, tmpEinsatzMarkt);

    myProjekt.addPromoter(tmpPromoter);

    QString tmpVornameQ = QString::fromStdString(tmpVorname);
    QString tmpNachameQ = QString::fromStdString(tmpNachname);
    QString tmpMarktQ = QString::fromStdString(tmpEinsatzMarkt);

    ui->tableWidget_promoter->insertRow(ui->tableWidget_promoter->rowCount());


    //noch machen, dass die groesse angepasst wird an die columns


    this->ui->tableWidget_promoter->setItem(indexGlobal, 0, new QTableWidgetItem(tmpVornameQ));
    this->ui->tableWidget_promoter->setItem(indexGlobal, 1, new QTableWidgetItem(tmpNachameQ));
    this->ui->tableWidget_promoter->setItem(indexGlobal, 2, new QTableWidgetItem(tmpMarktQ));

    indexGlobal++;


}

void MainWindow::on_actionBeenden_triggered()
{
    QCoreApplication::quit();
}

void MainWindow::on_pushButton_toQuit_clicked()
{
    MainWindow::on_actionBeenden_triggered();
}
