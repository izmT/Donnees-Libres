#include <stdexcept>
/** @file **/
#include <iostream>
#include "tableau-donnees.hpp"
#include "tableau-donnees-avance.hpp"
#include "tableau-lecture-csv.hpp"
using namespace std;

/** Affiche l'année avec le plus de naissances et l'année avec le plus de mariages
 **/
int main() {
     // lecture du fichier csv
    vector<vector<string>> tab_donnees=litTableauCSV("donnees/statistiques_de_creation_d_actes_d_etat_civil_par_arrondissement.csv",4);
    // Cherche l'année avec le plus de naissances
    
     //sélectionne les lignes contenant les données sur les naissances
    vector<vector<string>>donnees_naissances=selectLignes(tab_donnees,0,"Naissances");
    
     // crée un tableau avec les différentes années présentes dans le fichier
    vector<string>donnees_annees=distinct(tab_donnees,1);
    
     //crée un tableau avec le total de naissances pour chaque année
    vector<int>nombres_naissances=groupByInt(donnees_naissances,donnees_annees,1,3);
    
    // cherche l'indice du nombre de naissance maximum
    int max_naissances=indiceMax(nombres_naissances); 
    
    cout<<"L'année avec le plus de naissances est : "<<donnees_annees[max_naissances]<<" avec "<<nombres_naissances[max_naissances]<<" naissances"<<endl;
    
    //Cherche l'année avec le plus de mariages
    
     //sélectionne les lignes contenant les données sur les mariages
    vector<vector<string>>donnees_mariages=selectLignes(tab_donnees,0,"Mariages");
    
     //crée un tableau avec le total de mariages pour chaque année
    vector<int>nombres_mariages=groupByInt(donnees_mariages,donnees_annees,1,3);

    // cherche l'indice du nombre de mariage maximum
    int max_mariages=indiceMax(nombres_mariages); 
    
    cout<<"L'année avec le plus de mariages est : "<<donnees_annees[max_mariages]<<" avec "<<nombres_mariages[max_mariages]<<" mariages"<<endl;
    
}




