---
jupytext:
  text_representation:
    extension: .md
    format_name: myst
    format_version: 0.13
    jupytext_version: 1.14.1
kernelspec:
  display_name: C++17
  language: C++17
  name: xcpp17
---

# Rapport de projet *Données libres*

*Les paragraphes en italique comme celui-ci vous donnent des
indications sur le contenu attendu; ils sont à supprimer une fois
votre rapport rédigé.*

*Ce rapport pourra servir de support pour votre présentation orale.*

*Soyez objectifs et factuels ! Vous ne serez pas évalué sur ce que vous
affirmez, mais sur la pertinence et la justesse de ce que vous
affirmez.*

+++

## Auteurs

- ETTAYEB, Nour, nour.ettayeb@universite-paris-saclay.fr , MI3
- TAHIR, Izma, izma.tahir@universite-paris-saclay.fr , MI3

+++

## Résumé du travail effectué

*Pour chaque exercice, indiquez brièvement si l'exercice a été réalisé, fonctionne, réalisé partiellement, etc. Exemple : "fichiers cpp complétés, compilent et passent les tests", "fonctions A et B complétées mais pas C", "exercice complété, le fichier compile mais erreur sur les tests de la fonction D". Décrire plus en détail les questions difficiles. Preciser et decrire les applications
que vous avez réalisées, les difficultés qu'elles vous ont présentées, les choix
d'implantation que vous avez fait, etc.*

*En plus du rapport, la documentation de chaque fonction dans le code
devra préciser son auteur et votre degré de confiance dans
l'implantation et les éléments factuels motivant cette confiance:
présence de tests, bogues et limitations connus, etc.*

- Exercice 1: complété, fichier compile avec aucune erreur
- Exercice 2: complété, fichier compile avec aucune erreur
- Exercice 3: complété, fichier compile avec aucune erreur
- Exercice 4: complété, fichier compile avec aucune erreur
- Exercice 5: complété, fichier compile avec aucune erreur
- Exerciec 6: complété, fichier compile avec aucune erreur
- Exercice 7: complété, fichier compile avec aucune erreur
- Exercice 8 : complété( avec le code fourni par le professeur),(Question trèfles non faites) fichier compile avec aucune erreur
- Exercice 9 :  complété, fichier compile avec aucune erreur
- Exercices pour aller plus loin: mannipulation libre sur deux fichiers différentes (fontaine_a_boire.cpp, pass_seniors.cpp), fichiers compile avec aucune erreur.
- 

+++ {"tags": []}

## Démonstration

*Soutenez ce que vous affirmez dans la section précédente au moyen des exemples ci-dessous.*

*Vous pouvez lancer des commades shell (terminal) depuis cette feuille en précédant la commande d'un point d'exclamation (mais cela ne permet pas l'ineteraction avec le terminal comme entrer une année ou un prénom). Les trois commandes ci-dessous lance la compilation de tous les exercices guidés puis l'ensemble des tests*

*Editez et complétez pour que cela corresponde à votre travail (par exemple en rajoutant la compilation et les tests qui correspondent aux exercices plus avancés). Indiquez aussi de quels programmes vous souhaitez nous faire la démonstration lors de la soutenance. Choisissez plutôt des exemples pertinents qui mettent en valeur votre
travail. Inutile de perdre du temps sur les premier niveaux si vous
avez fait les suivants plus compliqués (on se contentera des tests automatiques)*

```{code-cell}
/ Sélection des lignes d'un tableau de données
 * Sélectionne un ensemble de lignes en fonction d'un critère donné
 * @param t, un tableau contenant des lignes de données
 * @param j, l'indice de la colonne à vérifier
 * @param valeur, une chaine de caractères correspondant au critère
 * @return un tableau de données ne contenant que les lignes de t telles
 *  que la colonne j ait la valeur correspondant au critère
 /
vector<vector<string>> selectLignes(vector<vector<string>> t, int j, string valeur) {
    vector<vector<string>>tableau={};
    for(int i=0;i<t.size();i++){
        if(t[i][j]==valeur){
            tableau.push_back(t[i]);
        }
    }
return tableau;
}
/** Renvoie un tableau contenant les valeurs distinctes d'une colonne
 * @param data, un tableau 2D de données (chaines de caractères)
 * @param j un numéro de colonne
 * @return un tableau de chaines de caractères contenant les valeurs
 *  distinctes de la colonne j
 */
vector<string> distinct(vector<vector<string>> data, int j) { 
    vector<string>tableau={};
    tableau.push_back(data[0][j]);//ajout du premier élément de la colonne donnée
   for(int i=1;i<data.size();i++){
       if(chercheIndice(tableau,data[i][j])==-1){ 
           tableau.push_back(data[i][j]); // ajout de l'élément de la colonne j si différent des éléments déjà ajouté dans le tableau
       }
    }
    return tableau;
}
/ Affiche le nombre d'arbres du genre Platanus, et le nombre d'espèces
 *  différentes pour ce genre Platanus, parmi les "arbres remarquables"
 /
int main() {
    vector<vector<string>> tab_donnees_arbres=litTableauCSV("donnees/arbresremarquablesparis.csv",19); // lecture du fichier csv

    vector<vector<string>> lignes_platanus=selectLignes(tab_donnees_arbres,2,"Platanus"); // sélectionne les lignes avec le genre Platanus

    vector<string> nbr_especes=distinct(lignes_platanus,3); //créer un tableau contenant les différentes especes de Platanus

    cout<<"On retrouve "<<lignes_platanus.size()<<" arbres du genre Platanus et "<<nbr_especes.size()<<" différentes espèces de Platanus"<<endl;
}
```

```{code-cell}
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
    cin>> annee_choisie;  // demande à l'utilisateur de saisir l'année 
    ifstream fichier; //Déclaration
    fichier.open("donnees/liste_des_prenoms.csv"); //Ouverture du fichier de type .csv
    // Vérifie que le fichier existe
    if(not fichier){
        throw runtime_error("Erreur à l'ouverture du fichier");
    }
    string entete;
    getline(fichier,entete);
    
    //données du fichier csv (du type chaine de caractère)
    string nombre_declare;
    string genre;
    string annee;
    string prenom;
    string nombre2;

    int nombre_naissances;
    int nombre_max = 0;
    int total_naissance = 0;
    string prenom_max;
    while(fichier){  //(parcours le fichier pour le lire)    

        // lecture du fichier csv
        getline(fichier,nombre_declare,';');
        getline(fichier,genre,';');
        getline(fichier,annee,';');
        getline(fichier,prenom,';');
        getline(fichier,nombre2);

        //le fichier de donnée a été créé par/pour Windows.
        // Si on l'utilise sous Linux, il faut supprimer le '\r' qui n'est pas
        // géré automatiquement par getline.
        if ( nombre2.size() > 0 && nombre2[nombre2.length()-1] == '\r' ) {
            nombre2.resize(nombre2.length() - 1);
        }

    // Conversion du nombre en entier
        istringstream(nombre2) >> nombre_naissances;

        if(annee == annee_choisie){
            total_naissance += nombre_naissances; // calcul le nombre de naissances pour l'année choisie
            if(nombre_naissances > nombre_max){
                nombre_max = nombre_naissances; //cherche le maximum du nombre de naissance 
                prenom_max = prenom;  // le prénom le plus donné pour l'année choisie
            }
        }
    }
    fichier.close(); // Fermuture du fichier
    
    cout<<"En "<<annee_choisie<<" il y a eu "<<total_naissance<<" naissances "<<endl;
    cout<<"Le prénom le plus donné a été : "<< prenom_max<<" (donné "<<nombre_max<<" fois)"<<endl; 
    
    return 0; // renvoie 0 si l'année choisie est invalide (négatif ou pas de données pour cette année)
}
```

```{code-cell}
! make clean
```

```{code-cell}
! make all
```

```{code-cell}
! make test
```

## Organisation du travail

*Décrire en quelques phrases comment vous vous êtes organisés pour
travailler sur le projet: nombre d'heures consacrées au projet,
répartition du travail dans le binôme, moyens mis en œuvre pour
collaborer, etc. Si vous avez bénéficié d'aide (en dehors de celle
de vos enseigants), précisez le.*

On s'est organisé de la manière suivante:
Lorsqu'on devait avancer sur le projet on se voyait uniquement en présentiel pour mieux se comprendre et éviter toutes sorte de problème technique que l'on pourrait rencontrer en distanciel et ainsi éviter de perdre du temps. Une fois ensemble en présentiel on travaillait chacune sur son ordinateur tout en communiquant sur le code dont il était question ce qui nous permettait à toutes les deux de réfléchir et de taper le code en même temps. On pense avoir consacré environ 30 heures (5 à 6 heures par semaine) sur ce projet, en effet, on n'a pas trop eu recours à de l'aide extérieure en dehors de celle de l'enseignant excepté celle du tutorat organisé par le BIP. 

## Prise de recul

*Décrire en quelques phrases les difficultés rencontrées, ce que vous
avez appris à l'occasion du projet, le cas échéant comment vous vous y
prendriez si vous aviez à le refaire.*

Les difficultés rencontrés ont été notamment le stress à ne pas pouvoir tout terminer suite à un manque de temps étant donnée qu'on voulait faire le maximum d'exercices ainsi à cause de ce stress on faisait des erreurs d'inattention sur les codes puis on se rendait compte de cela après un certain bout de temps. Par ailleurs plus on avancait dans les exercices et plus la compréhension de ce qu'il fallait réellement faire nous prenait plus de temps que pour celles des exercices précédentes( ex: exo 6). 
De plus on a mis du temps à comprendre les erreurs non habitules tel que "killed".



Ce qu'on a appris à l'occasion de ce projet:
- Savoir travailler en binôme pour échanger nos idées pour avoir des codes efficaces.
- La manipulation de base de donnée sous le format d'un fichiers txt ,fichier csv, tableaux à deux dimensions.
- La création de requête/ bibliothèque générique pour faciliter les calculs sur les fichiers.
- La conversion des tableaux en un type donné(int, double,..).  

Comment on s'y prendra si on avait à le refaire: On penseras à ne pas répéter les mêmes erreurs qu'on aurait pu renconter au cours de ce projet tel que les erreurs d'inattention.
