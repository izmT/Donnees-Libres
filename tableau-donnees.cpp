#include <stdexcept>
/** @file **/
#include <fstream>
#include <sstream>
#include "tableau-donnees.hpp"

void afficheTableau(vector<vector<string>> tableau) {
       for (int i = 0; i< tableauTest.size(); i++){
        for (int j = 0; j<tableau[i].size();j++){              //Parcours tous les sous-tableaux
            cout<<tableau[i][j]<<" ";
        } 
        cout<<endl;
    }
}

int moyenne(vector<int> t) {
    // Remplacer cette ligne et la suivante par le code adéquat
    throw runtime_error("Fonction moyenne non implantée ligne 14");
}

int somme(vector<int> t) {
    int somme = 0;
    for(int i = 0 ; i<t.size(); i++){
       somme+=t[i];
}
return somme;
}


int indiceMax(vector<int> t) {
    // Remplacer cette ligne et la suivante par le code adéquat
    throw runtime_error("Fonction indiceMax non implantée ligne 25");
}

vector<string> colonne(vector<vector<string>> t, int j) {
    // Remplacer cette ligne et la suivante par le code adéquat
    throw runtime_error("Fonction colonne non implantée ligne 30");
}


vector<int> conversionInt(vector<string> t) {
        vector<int> resultat = vector<int>(t.size());
    for(int i =0; i < t.size(); i++) {
        istringstream(t[i]) >> resultat[i];
    }
    return resultat;
}

vector<vector<string>> selectLignes(vector<vector<string>> t, int j, string valeur) {
    // Remplacer cette ligne et la suivante par le code adéquat
    throw runtime_error("Fonction selectLignes non implantée ligne 41");
}

