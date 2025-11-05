#include "connection.h"
#include <QSqlDatabase>
#include <QSqlError>
#include <QDebug>
Connection::Connection()
{
}
bool Connection::createconnect()
{
    bool test = false;
    // Vérifier si la connexion existe déjà
    QSqlDatabase db;
    if (QSqlDatabase::contains("qt_sql_default_connection")) {
        db = QSqlDatabase::database("qt_sql_default_connection");
    } else {
        // Choix du pilote ODBC
        db = QSqlDatabase::addDatabase("QODBC");
    }
    //Nom de la source ODBC créée dans le panneau Windows
    db.setDatabaseName("Projet");
    // Identifiants Oracle
    // ️ ATTENTION : Pour la production, utilisez des variables d'environnement ou un fichier de configuration sécurisé
    db.setUserName("Yessmine");
    db.setPassword("1111");
    // Test de la connexion
    if (db.open()) {
        qDebug() << " Connexion réussie à Oracle !";
        test = true;
    } else {
        qDebug() << " Erreur de connexion :" << db.lastError().text();
    }
    return test;
}
