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
    cin>> annee_choisie;      //lecture depuis un clavier
    ifstream fichier;         // Déclaration
    fichier.open("donnees/liste_des_prenoms.txt");        //Ouverture
    if (not fichier){
         throw runtime_error("Fonction main non implantée ligne 12");   //Vérification état du fichier
    }
    string genre;
    int annee;
    string prenom;
    int nombre_naissances;
    int nombre_max = 0;
    int total_naissance = 0;
    string prenom_max;
    while(fichier>>genre and fichier>>annee and fichier>>prenom and fichier>>nombre_naissances){
        if(annee == annee_choisie){
            total_naissance += nombre_naissances;  // affecte en additionnant
            if(nombre_naissances > nombre_max){
                nombre_max = nombre_naissances;
                prenom_max = prenom;
            }
        }
    }
    fichier.close();
    cout<<"En "<<annee_choisie<<" il y a eu "<<total_naissance<<"naissances "<<endl;
    cout<<"Le prénom le plus donné a été : "<<prenom_max<<" (donnée "<<nombre_max<<" fois)"<<endl;
    return 0;
}

