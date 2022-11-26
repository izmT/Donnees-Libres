#include <stdexcept>
/** @file **/
#include <fstream>
#include <iostream>
#include <string>
using namespace std;

/** Calcule et affiche le nombre total de mariages célébrés entre 2010 et 2015 **/
int main() {
    ifstream fichier;
    fichier.open ("statistiques-des-jours-des-mariges.txt");  // Ouverture du fichier
    int annee;
    string jour;
    int nombre;
    int somme;  
    while (fichier>>jour){
        fichier>>annee;
        fichier>>nombre;
        somme=somme+nombre;
    }
    fichier.close();
    cout<<somme<<endl;
    return somme;
}

