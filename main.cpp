#include "mainwindow.h"
#include "connection.h"

#include <QApplication>
#include <QMessageBox>
#include <QDebug>

int main(int argc, char *argv[])
{
    QApplication a(argc, argv);



    // Tester la connexion à la base de données
    qDebug() << "\n🔌 Tentative de connexion à la base de données...";
    Connection c;
    if (c.createconnect()) {
        qDebug() << "✅ CONNEXION RÉUSSIE !";


        QMessageBox::information(nullptr, "Connexion réussie",
                                " Connexion à la base de données Oracle établie avec succès !\n"
                                "Source ODBC : smartcity\n"
                                );
    } else {
        qDebug() << "ÉCHEC DE LA CONNEXION !";
        qDebug() << "   Vérifiez:";
        qDebug() << "   - La source ODBC 'Content_manager' existe";
        qDebug() << "   - Le service Oracle est démarré";
        qDebug() << "   - Les identifiants sont corrects";

        QMessageBox::critical(nullptr, "Erreur de connexion",
                            " Impossible de se connecter à la base de données.\n"
                            "Vérifiez la configuration ODBC et les identifiants.\n\n"
                            "Consultez la console pour plus de détails.");
        return -1;
    }

    qDebug() << "\n Ouverture de la fenêtre principale...";
 MainWindow w;
    w.show();
    qDebug() << "Application prête !\n";

    return a.exec();
}
