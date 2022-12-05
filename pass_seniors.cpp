#include <stdexcept>
/** @file **/
#include <iostream>
#include "tableau-donnees.cpp"
#include "tableau-donnees-avance.cpp"
#include "tableau-lecture-csv.cpp"
using namespace std;

/** Affiche l'arrondissement avec le plus et le moins de personnes agées avec un Pass Senior  
   et affiche le nombre de personnes avec un handicap dans cet arrondissement  **/
int main(){
    // lecture du fichier csv
    vector<vector<string>>donnees=litTableauCSV("donnees/beneficiaires-pass-paris-senior-pass-paris-access-periodicite-mensuelle.csv",4);
    
    //Affiche l'arrondissement avec le plus de personnes agées et le nombre de senior en situation de handicap
    
     // crée un tableau avec les différents arrondissements présents dans le fichier
    vector<string>arrondissement=distinct(donnees,0);
    
     //crée un tableau avec le total de senior pour chaque arrondissement
    vector<int>nombres_seniors=groupByInt(donnees,arrondissement,0,1);
    
    //crée un tableau avec le total de seniors en situation d'handicap pour chaque arrondissement 
    vector<int>nombres_handicap=groupByInt(donnees,arrondissement,0,2);
    
    // cherche l'indice du nombre de seniors maximum
    int max_seniors=indiceMax(nombres_seniors);
    
    cout<<"L'arrondissement avec le plus de personnes agées est : "<<arrondissement[max_seniors]<<" avec : "<<nombres_handicap[max_seniors]<<" seniors en situation de handicap"<<endl;
    
    // cherche l'indice du minimum de personnes agées
    int min_seniors=nombres_seniors[0];
    int indice_min=0;
    for(int i=0;i<nombres_seniors.size();i++){
        if(min_seniors>nombres_seniors[i]){
            indice_min=i;
        }
    }
    cout<<"L'arrondissement avec le moins de personnes agées est : "<<arrondissement[indice_min]<<" avec : "<<nombres_handicap[indice_min]<<" seniors en situation de handicap"<<endl;
}