#include <stdexcept>
/** @file **/
#include <iostream>
#include "tableau-donnees.cpp"
#include "tableau-donnees-avance.cpp"
#include "tableau-lecture-csv.cpp"
using namespace std;

/** Affiche le nombre de fontaine disponible et le nombre de commune ayant des fontaines disponibles **/
int main(){
    // lecture du fichier csv
    vector<vector<string>>donnees=litTableauCSV("donnees/fontaines-a-boire.csv",13);
    
    // Sélectionne les lignes contenant des fontaines disponibles
    vector<vector<string>> fontaine_dispo=selectLignes(donnees,7,"OUI");
    
    // crée un tableau avec les différentes commune où les fotaines sont disponibles
    vector<string>communes_fontaine_dispo=distinct(fontaine_dispo,6);
    
    cout<<"il y a "<< fontaine_dispo.size()<<" fontaines disponibles à Paris réparties sur "<<communes_fontaine_dispo.size()<< " communes"<<endl;
}    