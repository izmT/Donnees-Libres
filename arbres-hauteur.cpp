#include <stdexcept>
/** @file **/
#include <iostream>
#include "tableau-donnees.hpp"
#include "tableau-lecture-csv.hpp"
using namespace std;

/** Affiche le genre et l'espece de l'arbre le plus haut de Paris
 * parmi les "arbres remarquables"
 **/
int main() {
    vector<vector<string>> tab_donnees_arbres=litTableauCSV("donnees/arbresremarquablesparis.csv",19); // lecture du fichier csv

    vector<int> tab_hauteurs = conversionInt(colonne(tab_donnees_arbres,12)); // création d'un tableau pour les hauteurs

    int i = indiceMax(tab_hauteurs); // cherche l'indice de la hauteur la plus grande

    vector<string> arbre = tab_donnees_arbres[i]; // création d'un tableau avec toutes les données de l'arbre le plus haut

    // Affichage des informations demandées pour l'arbre le plus de Paris
    cout << "L'arbre le plus haut de Paris :"<<endl;
    cout<< "Hauteur : "<<tab_hauteurs[i]<<" mètres"<<endl;
    cout<<"Nom français : " << arbre[1]<<endl;
    cout << "Genre : " << arbre[2]<<endl;
    cout << "Espèce : " << arbre[3]<<endl;
}

