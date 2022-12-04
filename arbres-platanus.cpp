#include <stdexcept>
/** @file **/
#include <iostream>
#include "tableau-donnees.hpp"
#include "tableau-donnees-avance.hpp"
#include "tableau-lecture-csv.hpp"
using namespace std;

/** Affiche le nombre d'arbres du genre Platanus, et le nombre d'espèces
 *  différentes pour ce genre Platanus, parmi les "arbres remarquables"
 **/
int main() {
    vector<vector<string>> tab_donnees_arbres=litTableauCSV("donnees/arbresremarquablesparis.csv",19); // lecture du fichier csv
    vector<vector<string>> lignes_platanus=selectLignes(tab_donnees_arbres,2,"Platanus"); // sélectionne les lignes avec le genre Platanus
    vector<string> nbr_especes=distinct(lignes_platanus,3); //créer un tableau contenant les différentes especes de Platanus
    cout<<"On retrouve "<<lignes_platanus.size()<<" arbres du genre Platanus et "<<nbr_especes.size()<<" différentes espèces de Platanus"<<endl;
}
