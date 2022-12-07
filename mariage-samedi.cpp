#include <stdexcept>
/** @file **/
#include <fstream>
#include <iostream>
#include <string>
using namespace std;

/** Calcule et affiche le nombre de mariages un samedi entre 2010 et 2015 **/
int main() {
    ifstream fichier; // Déclaration
    fichier.open("donnees/statistiques-des-jours-des-mariages.txt"); //Ouverture du fichier
    if(not fichier){                                  //Vérification état du fichier
    throw runtime_error("Erreur à l'ouverture du fichier");
    }
    int annee;
    string jour;
    int nombre;
    int somme;
    somme=0;
    while(fichier>>annee and fichier>>jour and fichier>>nombre ) {
        if(jour=="Samedi"){
        somme=somme+nombre;
    }
}
fichier.close();
cout<<somme<<endl;
return somme;
}

