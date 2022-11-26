#include <stdexcept>
/** @file **/
#include <fstream>
#include <iostream>
#include <vector>
#include <string>
using namespace std;

/** Infrastructure minimale de test **/
#define CHECK(test) if (!(test)) cerr << "Test failed in file " << __FILE__ << " line " << __LINE__ << ": " #test << endl

vector<string> jours = {"Lundi", "Mardi", "Mercredi", "Jeudi", "Vendredi", "Samedi", "Dimanche"};


/** Construction du tableau des mariages par années
 * On suppose que le fichier contient sur chaque ligne une année entre 2010 et 2015
 * suivi d'un jour, puis d'un nombre de mariages
 * @param nom_fichier, le nom du fichier de données
 * @return un tableau d'entiers tel que dans chaque
 * case d'indice i, on trouve le nombre total de mariages de l'année 2010+i
 **/
vector<int> litTableauAnnee(string nom_fichier) {
    ifstream fichier; //Déclaration
    fichier.open(nom_fichier); // Ouverture de fichier 
    if(not fichier){
         throw runtime_error("Fonction litTableauAnnee non implantée ligne 24");
    }
    vector<int>tab;
    tab = vector<int>(6);
    int annee;
    string jour;
    int nombre;
    while(fichier>>annee and fichier>>jour and fichier>>nombre){
        if(annee == 2010){
            tab[annee-2010]+=nombre;   
         }
          if(annee == 2011){
            tab[annee-2010]+=nombre;
         }
         if(annee == 2012){
            tab[annee-2010]+=nombre;
         }
         if(annee == 2013){
            tab[annee-2010]+=nombre;
         }
         if(annee == 2014){
            tab[annee-2010]+=nombre;
         }
         if(annee == 2015){
            tab[annee-2010]+=nombre;
         }
    }
    return tab;
}


/** Test de la fonction litTableauAnnee **/
void testLitTableauAnnee() {
    vector<int> t = litTableauAnnee("donnees/statistiques-des-jours-des-mariages.txt");
    CHECK(t[0] == 9195); // Nombre de mariages en 2010
    CHECK(t[3] == 9443); // Nombre de mariages en 2013
    CHECK(t[5] == 9046); // Nombre de mariages en 2015
}

/** Renvoie le numéro du jour correspondant à la chaîne de caractères
 * @param jour une chaine de caractère contenant un jour de la semaine (première lettre en majuscule)
 * @return un numéro entre 0 et 6 correspondant au jour de la semaine ou
 * -1 si le jour n'est pas valide
 **/
int indiceJour(string jour) {
    for(int i=0; i < jours.size(); i++) {
        if (jour == jours[i]) {
            return i;
        }
    }
    return -1;
}

void testIndiceJour() {
    CHECK(indiceJour("Lundi") == 0);
    CHECK(indiceJour("Samedi") == 5);
    CHECK(indiceJour("Dimanche") == 6);
    CHECK(indiceJour("samedi") == -1);
}

/** Construction du tableau des mariages par jour
 * On suppose que le fichier contient sur chaque ligne une année entre 2010 et 2015
 * suivie d'un jour, puis d'un nombre de mariages
 * @param nom_fichier, le nom du fichier de données
 * @return un tableau d'entiers tel que dans chaque
 * case d'indice i, on trouve le nombre total de mariages célébrés le jour i
 **/
vector<int> litTableauJours(string nom_fichier) {
    ifstream fichier; //Déclaration
    fichier.open(nom_fichier); // Ouverture de fichier 
    if(not fichier){
         throw runtime_error("Erreur à l'ouverture du fichier");
    }
    vector<int>tab_jours;
    tab_jours = vector<int>(7);
    int annee;
    string jour;
    int nombre;
    while(fichier>>annee and fichier>>jour and fichier>>nombre){
        if(jour=="Lundi"){
            tab_jours[indiceJour("Lundi")]+=nombre;
            }
        if(jour == "Mardi"){
           tab_jours[indiceJour("Mardi")]+=nombre;
           }
        if(jour == "Mercredi"){ 
           tab_jours[indiceJour("Mercredi")]+=nombre;
           } 
        if(jour =="Jeudi"){
           tab_jours[indiceJour("Jeudi")]+=nombre;
           }
        if(jour == "Vendredi"){
           tab_jours[indiceJour("Vendredi")]+=nombre;
           }
        if(jour == "Samedi"){
           tab_jours[indiceJour("Samedi")]+=nombre;
           }
        if(jour=="Dimanche"){
            tab_jours[indiceJour("Dimanche")]+=nombre;
            } 
   }   
   return tab_jours;
}
    




/** Test de la fonction litTableauJours **/
void testLitTableauJours() {
    vector<int> t = litTableauJours("donnees/statistiques-des-jours-des-mariages.txt");
    CHECK(t[0] == 4171); // Nombre de mariages le lundi
    CHECK(t[3] == 4393); // Nombre de mariages le jeudi
    CHECK(t[6] == 2); // Nombre de mariages le dimanche
}

/** Renvoie la somme d'un tableau d'entiers
 * @param t, un tableau d'entier
 * @return la somme des valeurs du tableau
 **/
int somme(vector<int> t) {
   int somme = 0;
    for(int i = 0 ; i<t.size(); i++){
       somme+=t[i];
}
return somme;
}


/** Test de la fonction somme **/
void testSomme() {
    CHECK(somme({1,2,3}) == 6);
    CHECK(somme({}) == 0);
    CHECK(somme({2,2,4,8}) == 16);
}

/** Renvoie la moyenne d'un tableau d'entier
 * @param t, un tableau d'entiers
 * @return la moyenne (entière) des valeurs
 * (on arrondit à l'entier inférieur)
 **/

int moyenne(vector<int> t) {
  return (somme (t))/(t.size());
}

/** Test de la fonction moyenne **/
void testMoyenne() {
    CHECK(moyenne({1,2,3}) == 2);
    CHECK(moyenne({1}) == 1);
    CHECK(moyenne({2,2,4,8}) == 4);
}


/** Renvoie l'indice de la valeur maximale du tableau
 * @param t, un tableau d'entier
 * @return l'indice de la valeur maximale ou -1 si le tableau est vide
 **/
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

/** Test de la fonction IndiceMax **/
void testIndiceMax() {
    CHECK(indiceMax({}) == -1);
    CHECK(indiceMax({1,2,3}) == 2);
    CHECK(indiceMax({1,3,2}) == 1);
    CHECK(indiceMax({1}) == 0);
    CHECK(indiceMax({2,8,4,4}) == 1);
}

/** Lance les fonctions de test puis affiche :
 * - le nombre total de mariages
 * - le nombre moyen de mariages célébrés par an
 * - l'année où l'on a célébré le plus de mariages (et leur nombre)
 * - le jour de la semaine où l'on célèbre le plus de mariages (et leur nombre)
 * - le pourcentage de mariages célébrés un samedi
 **/
int main() {
    testLitTableauAnnee();
    testLitTableauJours();
    testSomme();
    testMoyenne();
    testIndiceMax();
    string fichier_a_ouvrir = "donnees/statistiques-des-jours-des-mariages.txt";
    //Nombre total de mariages
    cout<<"Le nombre total de mariages célébrés entre 2010 et 2015 est de "<<somme(litTableauAnnee(fichier_a_ouvrir))<<endl;
    //Nombre moyen de mariages célébrés par an  
    cout<<"Le nombre de mariages célébré en moyenne par an est de "<<moyenne(litTableauAnnee(fichier_a_ouvrir))<<endl;                         //Année où on a célébrés le plus de mariages        
    vector<int>tab=litTableauAnnee(fichier_a_ouvrir);
    cout<<"L'année où l'on a célébré le plus de mariages est "<<indiceMax(litTableauAnnee(fichier_a_ouvrir))+2010<<" avec "<<tab[indiceMax(litTableauAnnee(fichier_a_ouvrir))]<<" mariages"<<endl; 
    //Jour de la semaine où on a célébrés le plus de mariages
    vector<int>tab_jours_mariages = litTableauJours(fichier_a_ouvrir);
    vector<string>tab_jours = {"Lundi","Mardi","Mercredi","Jeudi","Vnedredi","Samedi","Dimanche"};
    cout<<"Le jour de la semaine où l'on a celebrés le plus de mariages est le "<<tab_jours[indiceMax(litTableauJours(fichier_a_ouvrir))]<<" avec "<<tab_jours_mariages[indiceMax(litTableauJours(fichier_a_ouvrir))]<<" mariages"<<endl;
    // Pourcentage de mariages célébrés le samedi    
    cout<<"Le pourcentage de mariages célébrés le Samedi est de "<<(double(tab_jours_mariages[indiceMax(litTableauJours(fichier_a_ouvrir))])/somme(litTableauAnnee(fichier_a_ouvrir)))*100<< " %"<<endl;
}

