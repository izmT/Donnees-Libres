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
   vector<vector<string>>tableau={};
   string caractere;

    vector<string>sous_tableau;
    
   while(fichier>>caractere){
       sous_tableau ={};
       sous_tableau.push_back(caractere);
       for(int i=1;i<nb_colonnes;i++){
        fichier>>caractere;
        sous_tableau.push_back(caractere);
    }
    tableau.push_back(sous_tableau);
 }
    fichier.close();
return tableau;
}

