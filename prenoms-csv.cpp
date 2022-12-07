#include <stdexcept>
/** @file **/
#include <fstream>
#include <iostream>
#include <string>
#include <sstream>
using namespace std;

/** Calcule et affiche le prénom le plus donné une année donnée
 * ainsi que le nombre de naissance cette année là **/
int main() {
    string annee_choisie;
    cout<<"Entrez une année entre 2006 et 2021 : ";
    cin>> annee_choisie; // demande à l'utilisateur de saisir l'année
    ifstream fichier; //Déclaration
    fichier.open("donnees/liste_des_prenoms.csv"); //Ouverture
    // Vérifie que le fichier existe
    if(not fichier){
        throw runtime_error("Erreur à l'ouverture du fichier");
    }
    string entete;
    getline(fichier,entete);
    
    //données du fichier csv 
    string nombre_declare;  // Déclaration pour chaque élément du fichier
    string genre;
    string annee;
    string prenom;
    string nombre2;

    int nombre_naissances;
    int nombre_max = 0;
    int total_naissance = 0;
    string prenom_max;
    while(fichier){

        // lecture du fichier csv
        getline(fichier,nombre_declare,';');
        getline(fichier,genre,';');
        getline(fichier,annee,';');
        getline(fichier,prenom,';');
        getline(fichier,nombre2);

        //le fichier de donnée a été créé par/pour Windows.
        // Si on l'utilise sous Linux, il faut supprimer le '\r' qui n'est pas
        // géré automatiquement par getline.
        if ( nombre2.size() > 0 && nombre2[nombre2.length()-1] == '\r' ) {    // Utiliser la fonction getline sous linux
            nombre2.resize(nombre2.length() - 1);
        }

    // Conversion du nombre de la dernière colonne en entier
        istringstream(nombre2) >> nombre_naissances;

        if(annee == annee_choisie){
            total_naissance += nombre_naissances; // calcul le nombre de naissances pour l'année choisie
            if(nombre_naissances > nombre_max){
                nombre_max = nombre_naissances; 
                prenom_max = prenom;
            }
        }
    }
    fichier.close(); // Fermuture du fichier
    
    cout<<"En "<<annee_choisie<<" il y a eu "<<total_naissance<<" naissances "<<endl;
    cout<<"Le prénom le plus donné a été : "<< prenom_max<<" (donné "<<nombre_max<<" fois)"<<endl; 
    
    return 0; // renvoie 0 si l'année choisie est invalide (négatif ou pas de données pour cette année)
}

