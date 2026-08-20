#ifndef GESTIONARBITRESOFFICIELS_WINDOW_H
#define GESTIONARBITRESOFFICIELS_WINDOW_H

#include <QWidget>
#include "ui_gestionarbitresofficiels.h" // Include the generated UI header

// Forward declaration for the UI class within the Ui namespace
namespace Ui {
class GestionArbitresOfficiels;
}

class GestionArbitresOfficielsWindow : public QWidget
{
    Q_OBJECT

public:
    explicit GestionArbitresOfficielsWindow(QWidget *parent = nullptr);
    ~GestionArbitresOfficielsWindow();

private slots:
    // Placeholder slots for button clicks (using Qt's auto-connection)
    void on_buttonAjouterArbitre_clicked();
    void on_buttonModifierArbitre_clicked();
    void on_buttonSupprimerArbitre_clicked();
    void on_buttonRechercherArbitre_clicked();
    void on_buttonAssignerArbitre_clicked();
    void on_buttonModifierAssignation_clicked();
    void on_buttonSupprimerAssignation_clicked();
    void on_buttonRechercherAssignation_clicked();
    void on_buttonLancerAssignationAuto_clicked();
    void on_buttonAfficherDispo_clicked();
    void on_buttonExporterListe_clicked();
    void on_buttonGenererRapportPDF_clicked();
    void on_buttonFiltrerStats_clicked();

private:
    Ui::GestionArbitresOfficiels *ui; // Pointer to the UI definition class
};

#endif // GESTIONARBITRESOFFICIELS_WINDOW_H

