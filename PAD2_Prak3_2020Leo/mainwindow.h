#ifndef MAINWINDOW_H
#define MAINWINDOW_H

#include <QMainWindow>
#include <QMessageBox>
#include <QTableWidget>

#include "travelagency.h"

QT_BEGIN_NAMESPACE
namespace Ui { class MainWindow; }
QT_END_NAMESPACE

class MainWindow : public QMainWindow
{
    Q_OBJECT

public:
    MainWindow(QWidget *parent = nullptr);
    ~MainWindow();

    TravelAgency myTravelAgency;

private slots:
    void on_actionDatei_einlesen_triggered();

    void on_actionProgramm_beenden_triggered();

    void on_tableWidget_cellDoubleClicked(int row, int column);

    //wieso kann ich hier kein Objekt instantiieren
    //TravelAgency myTravelAgency;

    void on_pushButton_clicked();

    void on_comboBoxType_activated(const QString &arg1);

    void on_pushButton_2_clicked();

private:
    Ui::MainWindow *ui;
};
#endif // MAINWINDOW_H
