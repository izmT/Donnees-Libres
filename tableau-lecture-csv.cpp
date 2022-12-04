#include <stdexcept>
/** @file **/
#include <iostream>
#include <fstream>
#include <sstream>
#include "tableau-lecture-csv.hpp"


vector<vector<string>> litTableauCSV(string nom_fichier, int nb_colonnes) {
    // code du fichier en_cas_d_urgence_briser_la_glace.cpp
    ifstream fichier; // Déclaration
    fichier.open(nom_fichier); // Ouverture
    vector<vector<string>>tableau; // Déclaration du tableau 2D 
    string lignes;
    // Lecture de l'entête
    getline(fichier, lignes);
    while (fichier) {
        vector<string> ligne_tableau;
        string v;

        // Lecture des valeurs de la ligne sauf la dernière
        for ( int i = 0; i < nb_colonnes-1; i++ ) {
            getline(fichier, v, ';');
            ligne_tableau.push_back(v); // ajouter les éléments de chaque ligne dans le tableau
        }

        // Lecture de la dernière valeur
        getline(fichier, v);
        // Gestion des fichier Windows sous Linux
        if ( v.size() > 0 && v[v.length()-1] == '\r' ){
            v.resize(v.length() - 1);
        }
        ligne_tableau.push_back(v); //ajout des éléments de la dernière ligne du fichier csv dans le tableau

        if ( fichier )
            tableau.push_back(ligne_tableau); // création du tableau 2D avec tous les éléments des sous tableau (lignes) 
    }
    return tableau;
}


vector<vector<string>> litTableauCSV(string nom_fichier) {
    // Remplacer cette ligne et la suivante par le code adéquat
    throw runtime_error("Fonction litTableauCSV non implantée ligne 16");
}




