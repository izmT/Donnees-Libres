#include <stdexcept>
/** @file **/
#include <fstream>
#include <iostream>
#include <string>
using namespace std;

/** Calcule et affiche le prénom le plus utilisé une année donnée
 * ainsi que le nombre de naissances cette année là **/
int main() {
    int annee_choisie;
    cout<<"Entrez une année entre 2006 et 2021 : ";
    cin>> annee_choisie;
    ifstream fichier;         // Déclaration
    fichier.open("donnees/liste_des_prenoms.txt");        //Ouverture
    if (not fichier){
         throw runtime_error("Fonction main non implantée ligne 12");
    }
    string genre;
    int annee,
    string prenom;
    int nombre_naissances;
    int nombre_max = 0;
    int total_naissance = 0;
    string prenom_max;
    while(fichier>>genre and fichier>>annee and fichier>>prenom and fichier>>nombre_naissance){
        if(annee == annee_choisie){
            nom
}

