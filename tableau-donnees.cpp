#include <stdexcept>
/** @file **/
#include <fstream>
#include <sstream>
#include "tableau-donnees.hpp"

void afficheTableau(vector<vector<string>> tableau) {
       for (int i = 0; i< tableauTest.size(); i++){         // Parcours le tableau
        for (int j = 0; j<tableau[i].size();j++){              //Parcours tous les sous-tableaux
            cout<<tableau[i][j]<<" ";
        } 
        cout<<endl;
    }
}

int moyenne(vector<int> t) {
    int somme=0;
    for(int i =0;i<t.size();i++){
        somme+=t[i];
    }
    return somme/t.size();
}


int somme(vector<int> t) {
    int somme = 0;
    for(int i = 0 ; i<t.size(); i++){
       somme+=t[i];
}
return somme;
}


int indiceMax(vector<int> t) {
    if(t.size() == 0){
        return -1;
    }
    int max=t[0];
    int indice=0;
    for(int i=1;i<t.size();i++){
        if (max<t[i]){
            max = t[i];
            indice=i;
        }
    }
    return indice;
}

vector<string> colonne(vector<vector<string>> t, int j) {
    vector<string>colonne;
    colonne=vector<string>(t.size());
    for(int i=0;i<t.size();i++){
        colonne[i]=t[i][j];
    }
    return colonne;
    
}


vector<int> conversionInt(vector<string> t) {
        vector<int> resultat = vector<int>(t.size());
    for(int i =0; i < t.size(); i++) {
        istringstream(t[i]) >> resultat[i];
    }
    return resultat;
}

vector<vector<string>> selectLignes(vector<vector<string>> t, int j, string valeur) {
    vector<vector<string>>tableau;
    for(int i=0;i<t.size();i++){
        if(t[i][j]==valeur){
            tableau.push_back(t[i]);
        }
    }
    return tableau;
}
