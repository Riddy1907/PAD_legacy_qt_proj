/********************************************************************************
** Form generated from reading UI file 'mainwindow.ui'
**
** Created by: Qt User Interface Compiler version 5.13.1
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_MAINWINDOW_H
#define UI_MAINWINDOW_H

#include <QtCore/QVariant>
#include <QtWidgets/QAction>
#include <QtWidgets/QApplication>
#include <QtWidgets/QCalendarWidget>
#include <QtWidgets/QComboBox>
#include <QtWidgets/QDateEdit>
#include <QtWidgets/QDoubleSpinBox>
#include <QtWidgets/QFormLayout>
#include <QtWidgets/QGroupBox>
#include <QtWidgets/QHeaderView>
#include <QtWidgets/QLabel>
#include <QtWidgets/QLineEdit>
#include <QtWidgets/QMainWindow>
#include <QtWidgets/QMenu>
#include <QtWidgets/QMenuBar>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QSpinBox>
#include <QtWidgets/QStatusBar>
#include <QtWidgets/QTableWidget>
#include <QtWidgets/QTextEdit>
#include <QtWidgets/QVBoxLayout>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_MainWindow
{
public:
    QAction *actionDatei_einlesen;
    QAction *actionProgramm_beenden;
    QWidget *centralwidget;
    QGroupBox *verticalGroupBox;
    QVBoxLayout *verticalLayout;
    QTableWidget *tableWidget;
    QGroupBox *groupBox;
    QCalendarWidget *calWidgVon;
    QCalendarWidget *calWidgBis;
    QLabel *labelVon;
    QLabel *labelBis;
    QGroupBox *groupBox_2;
    QLabel *label_Buchnr;
    QTextEdit *tEbuchungsnr;
    QGroupBox *groupBox_3;
    QPushButton *pushButton;
    QPushButton *pushButton_2;
    QWidget *layoutWidget;
    QFormLayout *formLayout;
    QLabel *labelPreis;
    QDoubleSpinBox *dbSpinBoxPreis;
    QLabel *labelReiseID;
    QSpinBox *spinBoxTravId;
    QLabel *label_start;
    QDateEdit *dateEditStart;
    QLabel *label_ende;
    QDateEdit *dateEdit_End;
    QWidget *layoutWidget1;
    QFormLayout *formLayout_2;
    QLabel *label_buchtyp;
    QLabel *label_detail1;
    QLineEdit *lineEdit_det1;
    QLabel *label_detail2;
    QLineEdit *lineEdit_det2;
    QLabel *label_detail3;
    QLineEdit *lineEdit_det3;
    QComboBox *comboBoxType;
    QMenuBar *menubar;
    QMenu *menuFunktionen;
    QStatusBar *statusbar;

    void setupUi(QMainWindow *MainWindow)
    {
        if (MainWindow->objectName().isEmpty())
            MainWindow->setObjectName(QString::fromUtf8("MainWindow"));
        MainWindow->resize(825, 753);
        actionDatei_einlesen = new QAction(MainWindow);
        actionDatei_einlesen->setObjectName(QString::fromUtf8("actionDatei_einlesen"));
        actionProgramm_beenden = new QAction(MainWindow);
        actionProgramm_beenden->setObjectName(QString::fromUtf8("actionProgramm_beenden"));
        centralwidget = new QWidget(MainWindow);
        centralwidget->setObjectName(QString::fromUtf8("centralwidget"));
        verticalGroupBox = new QGroupBox(centralwidget);
        verticalGroupBox->setObjectName(QString::fromUtf8("verticalGroupBox"));
        verticalGroupBox->setGeometry(QRect(10, 10, 461, 511));
        verticalLayout = new QVBoxLayout(verticalGroupBox);
        verticalLayout->setObjectName(QString::fromUtf8("verticalLayout"));
        tableWidget = new QTableWidget(verticalGroupBox);
        if (tableWidget->columnCount() < 4)
            tableWidget->setColumnCount(4);
        QTableWidgetItem *__qtablewidgetitem = new QTableWidgetItem();
        tableWidget->setHorizontalHeaderItem(0, __qtablewidgetitem);
        QIcon icon(QIcon::fromTheme(QString::fromUtf8("\342\202\254")));
        QTableWidgetItem *__qtablewidgetitem1 = new QTableWidgetItem();
        __qtablewidgetitem1->setIcon(icon);
        tableWidget->setHorizontalHeaderItem(1, __qtablewidgetitem1);
        QTableWidgetItem *__qtablewidgetitem2 = new QTableWidgetItem();
        tableWidget->setHorizontalHeaderItem(2, __qtablewidgetitem2);
        QFont font;
        font.setBold(true);
        font.setWeight(75);
        QTableWidgetItem *__qtablewidgetitem3 = new QTableWidgetItem();
        __qtablewidgetitem3->setFont(font);
        tableWidget->setHorizontalHeaderItem(3, __qtablewidgetitem3);
        tableWidget->setObjectName(QString::fromUtf8("tableWidget"));
        tableWidget->setEditTriggers(QAbstractItemView::NoEditTriggers);

        verticalLayout->addWidget(tableWidget);

        groupBox = new QGroupBox(centralwidget);
        groupBox->setObjectName(QString::fromUtf8("groupBox"));
        groupBox->setGeometry(QRect(490, 90, 321, 431));
        calWidgVon = new QCalendarWidget(groupBox);
        calWidgVon->setObjectName(QString::fromUtf8("calWidgVon"));
        calWidgVon->setGeometry(QRect(60, 30, 232, 181));
        calWidgBis = new QCalendarWidget(groupBox);
        calWidgBis->setObjectName(QString::fromUtf8("calWidgBis"));
        calWidgBis->setGeometry(QRect(60, 230, 231, 181));
        labelVon = new QLabel(groupBox);
        labelVon->setObjectName(QString::fromUtf8("labelVon"));
        labelVon->setGeometry(QRect(10, 30, 58, 16));
        labelBis = new QLabel(groupBox);
        labelBis->setObjectName(QString::fromUtf8("labelBis"));
        labelBis->setGeometry(QRect(10, 220, 58, 16));
        groupBox_2 = new QGroupBox(centralwidget);
        groupBox_2->setObjectName(QString::fromUtf8("groupBox_2"));
        groupBox_2->setGeometry(QRect(490, 10, 321, 71));
        label_Buchnr = new QLabel(groupBox_2);
        label_Buchnr->setObjectName(QString::fromUtf8("label_Buchnr"));
        label_Buchnr->setGeometry(QRect(10, 30, 121, 16));
        tEbuchungsnr = new QTextEdit(groupBox_2);
        tEbuchungsnr->setObjectName(QString::fromUtf8("tEbuchungsnr"));
        tEbuchungsnr->setGeometry(QRect(140, 30, 141, 21));
        groupBox_3 = new QGroupBox(centralwidget);
        groupBox_3->setObjectName(QString::fromUtf8("groupBox_3"));
        groupBox_3->setGeometry(QRect(10, 530, 771, 191));
        pushButton = new QPushButton(groupBox_3);
        pushButton->setObjectName(QString::fromUtf8("pushButton"));
        pushButton->setGeometry(QRect(650, 140, 101, 24));
        pushButton_2 = new QPushButton(groupBox_3);
        pushButton_2->setObjectName(QString::fromUtf8("pushButton_2"));
        pushButton_2->setGeometry(QRect(530, 140, 111, 24));
        layoutWidget = new QWidget(groupBox_3);
        layoutWidget->setObjectName(QString::fromUtf8("layoutWidget"));
        layoutWidget->setGeometry(QRect(10, 30, 167, 120));
        formLayout = new QFormLayout(layoutWidget);
        formLayout->setObjectName(QString::fromUtf8("formLayout"));
        formLayout->setContentsMargins(0, 0, 0, 0);
        labelPreis = new QLabel(layoutWidget);
        labelPreis->setObjectName(QString::fromUtf8("labelPreis"));

        formLayout->setWidget(0, QFormLayout::LabelRole, labelPreis);

        dbSpinBoxPreis = new QDoubleSpinBox(layoutWidget);
        dbSpinBoxPreis->setObjectName(QString::fromUtf8("dbSpinBoxPreis"));
        dbSpinBoxPreis->setMaximum(9999.989999999999782);

        formLayout->setWidget(0, QFormLayout::FieldRole, dbSpinBoxPreis);

        labelReiseID = new QLabel(layoutWidget);
        labelReiseID->setObjectName(QString::fromUtf8("labelReiseID"));

        formLayout->setWidget(1, QFormLayout::LabelRole, labelReiseID);

        spinBoxTravId = new QSpinBox(layoutWidget);
        spinBoxTravId->setObjectName(QString::fromUtf8("spinBoxTravId"));
        spinBoxTravId->setMaximum(9999);

        formLayout->setWidget(1, QFormLayout::FieldRole, spinBoxTravId);

        label_start = new QLabel(layoutWidget);
        label_start->setObjectName(QString::fromUtf8("label_start"));

        formLayout->setWidget(2, QFormLayout::LabelRole, label_start);

        dateEditStart = new QDateEdit(layoutWidget);
        dateEditStart->setObjectName(QString::fromUtf8("dateEditStart"));

        formLayout->setWidget(2, QFormLayout::FieldRole, dateEditStart);

        label_ende = new QLabel(layoutWidget);
        label_ende->setObjectName(QString::fromUtf8("label_ende"));

        formLayout->setWidget(3, QFormLayout::LabelRole, label_ende);

        dateEdit_End = new QDateEdit(layoutWidget);
        dateEdit_End->setObjectName(QString::fromUtf8("dateEdit_End"));

        formLayout->setWidget(3, QFormLayout::FieldRole, dateEdit_End);

        layoutWidget1 = new QWidget(groupBox_3);
        layoutWidget1->setObjectName(QString::fromUtf8("layoutWidget1"));
        layoutWidget1->setGeometry(QRect(210, 20, 301, 156));
        formLayout_2 = new QFormLayout(layoutWidget1);
        formLayout_2->setObjectName(QString::fromUtf8("formLayout_2"));
        formLayout_2->setContentsMargins(0, 0, 0, 0);
        label_buchtyp = new QLabel(layoutWidget1);
        label_buchtyp->setObjectName(QString::fromUtf8("label_buchtyp"));

        formLayout_2->setWidget(1, QFormLayout::LabelRole, label_buchtyp);

        label_detail1 = new QLabel(layoutWidget1);
        label_detail1->setObjectName(QString::fromUtf8("label_detail1"));

        formLayout_2->setWidget(2, QFormLayout::LabelRole, label_detail1);

        lineEdit_det1 = new QLineEdit(layoutWidget1);
        lineEdit_det1->setObjectName(QString::fromUtf8("lineEdit_det1"));

        formLayout_2->setWidget(2, QFormLayout::FieldRole, lineEdit_det1);

        label_detail2 = new QLabel(layoutWidget1);
        label_detail2->setObjectName(QString::fromUtf8("label_detail2"));

        formLayout_2->setWidget(4, QFormLayout::LabelRole, label_detail2);

        lineEdit_det2 = new QLineEdit(layoutWidget1);
        lineEdit_det2->setObjectName(QString::fromUtf8("lineEdit_det2"));

        formLayout_2->setWidget(4, QFormLayout::FieldRole, lineEdit_det2);

        label_detail3 = new QLabel(layoutWidget1);
        label_detail3->setObjectName(QString::fromUtf8("label_detail3"));

        formLayout_2->setWidget(6, QFormLayout::LabelRole, label_detail3);

        lineEdit_det3 = new QLineEdit(layoutWidget1);
        lineEdit_det3->setObjectName(QString::fromUtf8("lineEdit_det3"));

        formLayout_2->setWidget(6, QFormLayout::FieldRole, lineEdit_det3);

        comboBoxType = new QComboBox(layoutWidget1);
        comboBoxType->addItem(QString());
        comboBoxType->addItem(QString());
        comboBoxType->addItem(QString());
        comboBoxType->setObjectName(QString::fromUtf8("comboBoxType"));

        formLayout_2->setWidget(1, QFormLayout::FieldRole, comboBoxType);

        MainWindow->setCentralWidget(centralwidget);
        groupBox_2->raise();
        verticalGroupBox->raise();
        groupBox->raise();
        groupBox_3->raise();
        menubar = new QMenuBar(MainWindow);
        menubar->setObjectName(QString::fromUtf8("menubar"));
        menubar->setGeometry(QRect(0, 0, 825, 22));
        menuFunktionen = new QMenu(menubar);
        menuFunktionen->setObjectName(QString::fromUtf8("menuFunktionen"));
        MainWindow->setMenuBar(menubar);
        statusbar = new QStatusBar(MainWindow);
        statusbar->setObjectName(QString::fromUtf8("statusbar"));
        MainWindow->setStatusBar(statusbar);

        menubar->addAction(menuFunktionen->menuAction());
        menuFunktionen->addAction(actionDatei_einlesen);
        menuFunktionen->addAction(actionProgramm_beenden);
        menuFunktionen->addSeparator();

        retranslateUi(MainWindow);

        QMetaObject::connectSlotsByName(MainWindow);
    } // setupUi

    void retranslateUi(QMainWindow *MainWindow)
    {
        MainWindow->setWindowTitle(QCoreApplication::translate("MainWindow", "MainWindow", nullptr));
        actionDatei_einlesen->setText(QCoreApplication::translate("MainWindow", "Datei einlesen", nullptr));
        actionProgramm_beenden->setText(QCoreApplication::translate("MainWindow", "Programm beenden", nullptr));
        verticalGroupBox->setTitle(QCoreApplication::translate("MainWindow", "Daten", nullptr));
        QTableWidgetItem *___qtablewidgetitem = tableWidget->horizontalHeaderItem(0);
        ___qtablewidgetitem->setText(QCoreApplication::translate("MainWindow", "Buchungsnummer", nullptr));
        QTableWidgetItem *___qtablewidgetitem1 = tableWidget->horizontalHeaderItem(1);
        ___qtablewidgetitem1->setText(QCoreApplication::translate("MainWindow", "Preis", nullptr));
        QTableWidgetItem *___qtablewidgetitem2 = tableWidget->horizontalHeaderItem(2);
        ___qtablewidgetitem2->setText(QCoreApplication::translate("MainWindow", "Kunde", nullptr));
        QTableWidgetItem *___qtablewidgetitem3 = tableWidget->horizontalHeaderItem(3);
        ___qtablewidgetitem3->setText(QCoreApplication::translate("MainWindow", "Reisenummer", nullptr));
        groupBox->setTitle(QCoreApplication::translate("MainWindow", "Infos", nullptr));
        labelVon->setText(QCoreApplication::translate("MainWindow", "von:", nullptr));
        labelBis->setText(QCoreApplication::translate("MainWindow", "bis:", nullptr));
        groupBox_2->setTitle(QCoreApplication::translate("MainWindow", "Details zur Buchung", nullptr));
        label_Buchnr->setText(QCoreApplication::translate("MainWindow", "Buchungsnummer:", nullptr));
        groupBox_3->setTitle(QCoreApplication::translate("MainWindow", "Neue Buchung hinzuf\303\274gen", nullptr));
        pushButton->setText(QCoreApplication::translate("MainWindow", "Hinzuf\303\274gen", nullptr));
        pushButton_2->setText(QCoreApplication::translate("MainWindow", "Zur\303\274cksetzen", nullptr));
        labelPreis->setText(QCoreApplication::translate("MainWindow", "Preis", nullptr));
        labelReiseID->setText(QCoreApplication::translate("MainWindow", "Reise-ID", nullptr));
        label_start->setText(QCoreApplication::translate("MainWindow", "Startdatum", nullptr));
        dateEditStart->setDisplayFormat(QCoreApplication::translate("MainWindow", "dd.MM.yyyy", nullptr));
        label_ende->setText(QCoreApplication::translate("MainWindow", "Enddatum", nullptr));
        dateEdit_End->setDisplayFormat(QCoreApplication::translate("MainWindow", "dd.MM.yyyy", nullptr));
        label_buchtyp->setText(QCoreApplication::translate("MainWindow", "Buchungstyp", nullptr));
        label_detail1->setText(QCoreApplication::translate("MainWindow", "Detail1", nullptr));
        label_detail2->setText(QCoreApplication::translate("MainWindow", "Detail2", nullptr));
        label_detail3->setText(QCoreApplication::translate("MainWindow", "Detail3", nullptr));
        comboBoxType->setItemText(0, QCoreApplication::translate("MainWindow", "Flug", nullptr));
        comboBoxType->setItemText(1, QCoreApplication::translate("MainWindow", "Hotel", nullptr));
        comboBoxType->setItemText(2, QCoreApplication::translate("MainWindow", "Mietwagen", nullptr));

        menuFunktionen->setTitle(QCoreApplication::translate("MainWindow", "Funktionen", nullptr));
    } // retranslateUi

};

namespace Ui {
    class MainWindow: public Ui_MainWindow {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_MAINWINDOW_H
