#include <stdexcept>
/** @file **/
#include <fstream>
#include <sstream>
#include <iostream>
#include "tableau-donnees-avance.hpp"

int chercheIndice(vector<string> t, string valeur) {
    for(int i = 0; i<t.size();i++){
        if(t[i]==valeur){
            return i;
        }
    }
    return -1;  // Valeur chercher qui n'est pas dans le tableau
}


    
vector<string> distinct(vector<vector<string>> data, int j) { 
    vector<string>tableau={};
    tableau.push_back(data[0][j]);//ajout du premier élément de la colonne donnée
   for(int i=1;i<data.size();i++){
       if(chercheIndice(tableau,data[i][j])==-1){ 
           tableau.push_back(data[i][j]); // ajout de l'élément de la colonne j si différent des éléments déjà ajouté dans le tableau
       }
    }
    return tableau;
}

vector<double> conversionDouble(vector<string> t) {
    vector<double> resultat = vector<double>(t.size());  // fais la conversion d'une chaêne de caractère en un double
    for(int i =0; i < t.size(); i++) {
        istringstream(t[i]) >> resultat[i];
    }
    return resultat;
}

vector<int> groupByInt(vector<vector<string>> data, vector<string> valeurs, int j1, int j2) {
    vector<int>tableau_group={};
    for(int k=0;k<valeurs.size();k++){
        int somme=0;
        for(int i=0;i<data.size();i++){
            if(data[i][j1]==valeurs[k]){
                int donnee_convertie;
                istringstream(data[i][j2])>>donnee_convertie;
                somme+=donnee_convertie;
            }
        }
        tableau_group.push_back(somme);
    }
    return tableau_group; 
}


vector<double> groupByDouble(vector<vector<string>> data, vector<string> valeurs, int j1, int j2) {
     vector<double>tableau_group={};
    for(int k=0;k<valeurs.size();k++){
        double somme=0;
        for(int i=0;i<data.size();i++){
            if(data[i][j1]==valeurs[k]){
                double donnee_convertie;
                istringstream(data[i][j2])>>donnee_convertie;
                somme+=donnee_convertie;
            }
        }
        tableau_group.push_back(somme);
    }
    return tableau_group; 
}


template<class T>
vector<T> conversion(vector<string> t) {
   vector<T> tab = vector<T>(t.size());
    for(int i=0;i<t.size();i++){
        istringstream(t[i]) >> tab[i];
    }
    return tab;
}

template<class T>
vector<T> groupBy(vector<vector<string>> data, vector<string> valeurs, int j1, int j2) {
    vector<T>tableau_group={};
    for(int k=0;k<valeurs.size();k++){
        T somme=0;
        for(int i=0;i<data.size();i++){
            if(data[i][j1]==valeurs[k]){
                T donnee_convertie;
                istringstream(data[i][j2])>>donnee_convertie;
                somme+=donnee_convertie;
            }
        }
        tableau_group.push_back(somme);
    }
    return tableau_group; 
}

// Force l'instanciation des templates
template vector<int> conversion<int>(vector<string> t);
template vector<double> conversion<double>(vector<string> t);
template vector<int> groupBy<int>(vector<vector<string>> data, vector<string> valeurs, int j1, int j2);
template vector<double> groupBy<double>(vector<vector<string>> data, vector<string> valeurs, int j1, int j2);

