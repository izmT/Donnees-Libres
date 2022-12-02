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
    string ref=data[0][j];
    vector<string>tableau={ref};
    for (int i =1;i<data.size();i++){
        if(data[i][j]!= ref){
            tableau.push_back(data[i][j]); //Ajout de l'élément de la colonne j si différent des 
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
    
    throw runtime_error("Fonction groupByInt non implantée ligne 24");
}

vector<double> groupByDouble(vector<vector<string>> data, vector<string> valeurs, int j1, int j2) {
    // Remplacer cette ligne et la suivante par le code adéquat
    throw runtime_error("Fonction groupByDouble non implantée ligne 29");
}

template<class T>
vector<T> conversion(vector<string> t) {
    // Remplacer cette ligne et la suivante par le code adéquat
    throw runtime_error("Fonction conversion non implantée ligne 35");
}

template<class T>
vector<T> groupBy(vector<vector<string>> data, vector<string> valeurs, int j1, int j2) {
    // Remplacer cette ligne et la suivante par le code adéquat
    throw runtime_error("Fonction groupBy non implantée ligne 41");
}

// Force l'instanciation des templates
template vector<int> conversion<int>(vector<string> t);
template vector<double> conversion<double>(vector<string> t);
template vector<int> groupBy<int>(vector<vector<string>> data, vector<string> valeurs, int j1, int j2);
template vector<double> groupBy<double>(vector<vector<string>> data, vector<string> valeurs, int j1, int j2);

