#include <stdexcept>
/** @file **/
#include <fstream>
#include <sstream>
#include "tableau-lecture.hpp"


vector<vector<string>> litTableau(string nom_fichier, int nb_colonnes) {
    ifstream fichier;   //Déclaration
    fichier.open(nom_fichier);  // Ouverture du fichier
    if(not fichier){
       throw runtime_error("Erreur à l'ouverture");
    }
    string caractere;
   vector<vector<string>>tableau={}; // déclaration et initialisation du tableau 2D final
    vector<string>sous_tableau; // déclaration de sous_tableau qui représente chaque ligne du fichier
    
   while(fichier>>caractere){ // lecture du fichier élément par élément et ligne par ligne
       sous_tableau ={}; // initialisation
       sous_tableau.push_back(caractere); // ajout du premier élément d'une ligne
       for(int i=1;i<nb_colonnes;i++){
        fichier>>caractere;
        sous_tableau.push_back(caractere); // ajout des élément manquants de la ligne
    }
    tableau.push_back(sous_tableau); // ajout de la ligne dans le tableau 2D final
    }
fichier.close();
return tableau;
}