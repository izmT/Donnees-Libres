#include <stdexcept>
/** @file **/
#include <fstream>
#include <iostream>
#include <vector>
#include <string>
#include <sstream>
using namespace std;

/** Infrastructure minimale de test **/
#define CHECK(test) if (!(test)) cerr << "Test failed in file " << __FILE__ << " line " << __LINE__ << ": " #test << endl

vector<vector<string>> tableauTest = {
    { "M", "2011", "Bubulle", "3"},
    { "F", "2012", "Bichette", "4"},
    { "F", "2011", "Babouche", "7"},
    { "F", "2011", "Ziboulette", "1"}
};

/** Affiche le contenu d'un tableau de chaînes à deux dimensions
 * @param tableau un tableau à deux dimensions
 **/
void afficheTableau(vector<vector<string>> tableau) {
    for (int i = 0; i< tableauTest.size(); i++){          // Parcours le tableau
        for (int j = 0; j<tableau[i].size();j++){              //Parcours tous les sous-tableaux
            cout<<tableau[i][j]<<" ";
        } 
        cout<<endl;
    }
}

void testAfficheTableau() {
    afficheTableau(tableauTest);
}


/** Construction d'un tableau 2D de chaines de caractères lu depuis un fichier
 * @param fichier le nom d'un fichier contenant un nombre fixe
  * de colonnes séparées par des espaces
 * @param nb_colonnes le nombre de colonnes du fichier
 * @return un tableau de chaines de caractères à deux dimensions
 **/
vector<vector<string>> litTableau(string nom_fichier, int nb_colonnes){
    ifstream fichier;   //Déclaration
    fichier.open(nom_fichier);  // Ouverture du fichier
    if(not fichier){
       throw runtime_error("Erreur à l'ouverture");
    }
   vector<vector<string>>tableau={}; // déclaration et initialisation du tableau 2D final
    vector<string>sous_tableau;      // déclaration de sous-tableau qui représente chaque ligne du fichier
    string caractere;
    
   while(fichier>>caractere){      // lecture du fichier élément par élément et ligne par ligne 
       sous_tableau ={};           // initialisation
       sous_tableau.push_back(caractere);  // ajout du premier élément d'une ligne
       for(int i=1;i<nb_colonnes;i++){
        fichier>>caractere;
        sous_tableau.push_back(caractere);  // ajout des éléments manquants de la ligne 
    }
    tableau.push_back(sous_tableau);    // ajout de la ligne dans le tableau 2D final
 }
fichier.close();
return tableau;
}

/** Test de la fonction litTableau **/
void testLitTableau() {
    CHECK(litTableau("donnees/donnees-test.txt", 4) == tableauTest);
    vector<vector<string>> t = litTableau("donnees/liste_des_prenoms.txt", 4);
    CHECK(t.size() == 22994);
    CHECK(t[0][0] == "F");
    CHECK(t[4][2] == "Astrid");
    CHECK(t[5][3] == "12");
}

/** Extraction d'une colonne d'un tableau de données
 * @param t un tableau 2D de chaines de caractères
 * @param i un numéro de colonne
 * @return la colonne j, représentée par un vecteur de chaines de caractères
 **/
vector<string> colonne(vector<vector<string>> t, int j) {
    vector<string>colonne;
    colonne=vector<string>(t.size());
    for(int i=0;i<t.size();i++){
        colonne[i]=t[i][j];
    }
    return colonne;
    
}


/** Test de la fonction colonne **/
void testColonne() {
    CHECK(colonne(tableauTest, 0) == vector<string>({"M","F","F","F"}));
    CHECK(colonne(tableauTest, 1) == vector<string>({"2011","2012","2011","2011"}));
    CHECK(colonne(tableauTest, 2) == vector<string>({"Bubulle","Bichette","Babouche","Ziboulette"}));
    CHECK(colonne(tableauTest, 3) == vector<string>({"3","4","7","1"}));
}

/** Convertit un tableau de chaines de caractères en un tableau d'entiers
 * @param t, un vecteur de chaines de caractères
 * @return un vecteur d'entiers
 **/
vector<int> conversionInt(vector<string> t) {
    vector<int> resultat = vector<int>(t.size());
    for(int i =0; i < t.size(); i++) {
        istringstream(t[i]) >> resultat[i];
    }
    return resultat;
}

void testConversionInt() {
    CHECK(conversionInt({}) == vector<int>({}));
    CHECK(conversionInt({"1","2","3"}) == vector<int>({1,2,3}));
}

/** copier la fonction somme déjà écrite **/
int somme(vector<int> t) {
    int somme = 0;
    for(int i = 0 ; i<t.size(); i++){
       somme+=t[i];
}
return somme;
}

/** copier la fonction moyenne déjà écrite **/
int moyenne(vector<int> t) {
    return (somme (t))/(t.size());
}

/** copier la fonction indiceMax déjà écrite **/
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

/** Sélection des lignes d'un tableau de données
 * Sélectionne un ensemble de lignes en fonction d'un critère donné
 * @param t, un tableau contenant des lignes de données
 * @param j, l'indice de la colonne à vérifier
 * @param valeur, une chaine de caractères correspondant au critère
 * @return un tableau de données ne contenant que les lignes de t telles
 *  que la colonne j ait la valeur correspondant au critère
 **/
vector<vector<string>> selectLignes(vector<vector<string>> t, int j, string valeur) {
    vector<vector<string>>tableau={};
    for(int i=0;i<t.size();i++){
        if(t[i][j]==valeur){
            tableau.push_back(t[i]);
        }
    }
    return tableau;
}
/** Test de la fonction selectLignes **/
void testSelectLignes() {
    CHECK(selectLignes(tableauTest, 0, "M") == vector<vector<string>>({{ "M", "2011", "Bubulle", "3"}}));
    CHECK(selectLignes(tableauTest, 1, "2011") == vector<vector<string>>({{ "M", "2011", "Bubulle", "3"}, { "F", "2011", "Babouche", "7"}, { "F", "2011", "Ziboulette", "1"}}));
}

/** Lance les tests de litTableau, selectLignes et colonne puis
 * affiche le nombre total de naissances puis
 * demande à l'utilisateur un prénom et calcule et affiche
 * - le nombre de garçons et filles à qui l'on a donné ce prénom
 * - la meilleure année pour ce prénom pour les garçons et filles
 **/
int main() {
  testAfficheTableau();
    testLitTableau();
    testColonne();
    testSelectLignes();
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