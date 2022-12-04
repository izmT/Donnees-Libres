#include <stdexcept>
/** @file **/
#include <fstream>
#include <iostream>
#include "tableau-donnees.hpp"
#include "tableau-lecture.hpp"
using namespace std;


/**
 * Demande à l'utilisateur un prénom et calcule
 * - le nombre de garçons et filles à qui l'on a donné ce prénom
 * - la meilleure année pour ce prénom pour les garçons et filles
 **/
int main() {
     string fichier_a_ouvrir="donnees/liste_des_prenoms.txt";
    
    //affiche le nombre total de naissances
    cout<<somme(conversionInt(colonne(litTableau(fichier_a_ouvrir,4),3)))<<endl;

    // demande à l'utilisateur de saisir un prénom 
    string prenom_choisi;
    cout<<"Choisissez un prénom: "<<endl;
    cin>>prenom_choisi;
    
    //sélectionne seulement les lignes contenant le prénom cherché
    vector<vector<string>>ligne_prenom = selectLignes(litTableau(fichier_a_ouvrir,4),2,prenom_choisi);
    
    //sélectionne les lignes contenant les garçons avec le prénom donné
    vector<vector<string>>garcon=selectLignes(ligne_prenom,0,"M");
    
    // sélectionne les lignes contenant les garçons avec le prénom donné
    vector<vector<string>>fille=selectLignes(ligne_prenom,0,"F");
    
    // cherche l'effectif d'un prénom donné en fonction du genre
    if(somme(conversionInt(colonne(garcon,3)))!= 0){
        // cherche le nombre de garçon avec le prénom donné
        cout<<"Le prénom "<<prenom_choisi<<" a été donné à "<< somme(conversionInt(colonne(garcon,3))) << " garçons entre 2006 et 2021"<<endl;
        
        //cherche l'annee la plus forte
        vector<string>annee_prenom=colonne(garcon,1);
        
        // indice de l'annee forte pour les garçons
        int indice_annee_forte=indiceMax(conversionInt(colonne(garcon,3)));
        
        // la valeur de l'année forte pour les garçons
        string annee_forte =annee_prenom[indice_annee_forte];
        
        // la ligne contenant l'année forte
        vector<vector<string>> nbr_annee_forte = selectLignes(garcon,1,annee_forte);
    
        cout<<"L'année la plus forte est "<<annee_forte<<" avec : "<<nbr_annee_forte[0][3]<<endl;
    }
    else{
        //affichage lorsque aucun garçon n'a le prénom donné  
        cout<<"Le prénom "<<prenom_choisi<<" a été donné à aucun garçon entre 2006 et 2021"<<endl;
    }
    if(somme(conversionInt(colonne(fille,3)))!= 0){
        // cherche le nombre de filles avec le prénom donné
        cout<<"Le prénom "<<prenom_choisi<<" a été donné à "<< somme(conversionInt(colonne(fille,3))) << " filles entre 2006 et 2021"<<" enfants."<<endl;
            
        //cherche l'annee la plus forte
        vector<string>annee_prenom=colonne(fille,1);
            
        // indice de l'annee forte pour les filles
        int indice_annee_forte=indiceMax(conversionInt(colonne(fille,3)));
            
        // la valeur de l'année forte pour les filles
        string annee_forte =annee_prenom[indice_annee_forte]; 
            
        // la ligne contenant l'année forte
        vector<vector<string>> nbr_annee_forte = selectLignes(fille,1,annee_forte); 
            
        cout<<"L'année la plus forte est "<<annee_forte<< " avec : "<<nbr_annee_forte[0][3]<<" enfants."<<endl;
    }
            
    else{
        //affichage lorsque aucune fille n'a le prénom donné  
        cout<<"Le prénom "<<prenom_choisi<<" a été donné à aucune fille entre 2006 et 2021"<<endl;
    }
   
}

