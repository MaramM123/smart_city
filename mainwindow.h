#ifndef MAINWINDOW_H
#define MAINWINDOW_H

#include <QMainWindow>
#include "vehicules.h"
#include <QTableWidgetItem>

QT_BEGIN_NAMESPACE
namespace Ui { class MainWindow; }
QT_END_NAMESPACE

class MainWindow : public QMainWindow
{
    Q_OBJECT

public:
    explicit MainWindow(QWidget *parent = nullptr);
    ~MainWindow();

private slots:
    void on_validerV_clicked();
    void on_annulerV_clicked();
    void on_modifierV_clicked();
    void on_supprimerV_clicked();
    void on_tableWidgetv_itemClicked(QTableWidgetItem *item);

private:
    Ui::MainWindow *ui;
    int selectedVehiculeId = -1;
    int selectedEmployeId = 0;

    void refreshTable();
    void clearVehiculeFields();
    void loadEmployesCombo();

    bool checkIdVehicule(const QString &idText, int &idValue);
    bool checkNumSerie(const QString &numSerie);
    bool checkLocalisation(const QString &loc);
    bool checkMarque(const QString &marque);
    bool checkModele(const QString &modele);
    bool checkProprietaire(const QString &prop);
};

#endif // MAINWINDOW_H
