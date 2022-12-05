#include <stdexcept>
/** @file **/
#include <fstream>
#include <iostream>
#include "tableau-lecture.hpp"
#include "tableau-donnees.hpp"
#include "tableau-donnees-avance.hpp"
using namespace std;


/**
 * Calcule et affiche :
 * - le nombre total de naissances de garçons et de naissances de filles
 * - l'année qui a eu le plus de naissances (garçons et filles confondus), avec leur nombre
 * - le nombre de naissances en moyenne par an
 * - les nombres de prénoms féminins et masculins différents
 * - le prénom masculin et le prénom féminin le plus populaire
 **/
int main() {
   vector<vector<string>> data = litTableau("donnees/liste_des_prenoms.txt", 4);

    vector<string> annees = distinct(data,1); // crée un tableau avec ls différentes années présentent dans le fichier
    vector<string> genre = distinct(data,0); // crée un tableau avec les deux genres 

    vector<int> total_naissances = groupByInt(data, genre, 0, 3); // total de naissance en fonction du genre
    vector<int> total_naissance_annee = groupByInt(data, annees, 1, 3); // total de naissance en fonction des années

    cout << "Le nombre de total de naissance de fille " << total_naissances[0] << endl;
    cout << "Le nombre de total de naissance de garçon " << total_naissances[1] << endl;

    cout << "Le nombre de naissance en moyenne par an est de " << moyenne(total_naissance_annee)<< endl;

    int max_annee = indiceMax(total_naissance_annee); // cherche l'indice de l'année avec le plus de naissances

    cout << "L'année qui a le plus de naissance est " << annees[max_annee] << " avec " << total_naissance_annee[max_annee] << " naissances" << endl;

    vector<vector<string>>data_f=selectLignes(data,0,"F"); // sélectionne les lignes seulement avec les données pour les filles
    vector<string> prenom_f=distinct(data_f,2); // crée un tableau avec les différents prénoms féminins

    cout<<"il y a " << prenom_f.size()<<" prénoms féminins"<<endl;
vector<vector<string>>data_m=selectLignes(data,0,"M");// sélectionne les lignes seulement avec les données pour les garçons
    vector<string> prenom_m=distinct(data_m,2);// crée un tableau avec les différents prénoms masculins

    cout<<"il y a " << prenom_m.size()<<" prénoms masculins"<<endl;

    vector<int>nbr_prenom_masc=groupByInt(data_m,prenom_m,2,3); // total de naissance en fonction du prénom et du genre
    vector<int>nbr_prenom_fem=groupByInt(data_f,prenom_f,2,3); // total de naissance en fonction du prénom et du genre

    int max_prenom_fem=indiceMax(nbr_prenom_fem); // cherche l'indice du prénom féminin le plus populaire
    int max_prenom_masc=indiceMax(nbr_prenom_masc); // cherche l'indice du prénom masculin le plus populaire

    cout<<"Le prenom feminin le plus populaire est : "<<prenom_f[max_prenom_fem]<<endl;
    cout<<"Le prenom masculin le plus populaire est : "<<prenom_m[max_prenom_masc]<<endl;
    return 0;
}

