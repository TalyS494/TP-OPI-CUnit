#include "fonctions.h"
#include <stddef.h>
#include <stdlib.h>

int trois_plus_grandes(int *valeurs, int taille, int *plus_grandes){
    if (valeurs == NULL || plus_grandes == NULL || taille < 3){
        return -1;
    }
    int ind_max1 = 0;
    int ind_max2 = -1;
    int ind_max3 = -1;

    for (int i = 0; i < taille; i++){
        if(valeurs[i] > valeurs[ind_max1]){
            ind_max1 = i;
        }
    }

    for (int i = 0; i < taille; i++){
        if(i != ind_max1 && (ind_max2 == -1 || valeurs[i] > valeurs[ind_max2])){
            ind_max2 = i;
        }
    }

    for (int i = 0; i < taille; i++){
        if(i != ind_max1 &&  i != ind_max2 && (ind_max3 == -1 || valeurs[i] > valeurs[ind_max3])){
            ind_max3 = i;
        }
    }
    plus_grandes[0] = valeurs[ind_max1];
    plus_grandes[1] = valeurs[ind_max2];
    plus_grandes[2] = valeurs[ind_max3];

    return 0;
}

int n_plus_grande_valeur(int *valeurs, int taille, int nombre, int *plus_grandes){
    if (valeurs == NULL || plus_grandes == NULL || taille <= 0 || nombre <= 0 || nombre > taille){
        return -1;
    }
    int nb_remplis = 0;

    for(int i = 0; i < taille; i++){
        int v = valeurs[i];
        int pos = nb_remplis;

        if (nb_remplis < nombre){
            nb_remplis++;
        }
        else if (v <= plus_grandes[nombre - 1]){
            continue;
        }
        else {
            pos = nombre - 1;
        }
        while (pos > 0 && plus_grandes[pos - 1] < v){
            plus_grandes[pos] = plus_grandes[pos - 1];
            pos--;
        }
        plus_grandes[pos] = v;
    }
    return 0;
}

int est_premier(int n){
    int count = 0;
    for (int i = 1; i <= n; i++){
        if (n%i == 0){
            count++;
        }
    }
    if (count != 2){
        return 0; // Nombre pas premier //
    }
    return 1;
}

int premier_le_plus_proche(int n){
    if (est_premier(n)){
        return n;
    }
    if (n <= 2){
        return 2;
    }
    int premier_droit = n;
    int premier_gauche = n;

    while(!est_premier(premier_droit)){
        premier_droit++;
    }

    while (!est_premier(premier_gauche) && premier_gauche >= 2){
        premier_gauche--;
    }
    return (premier_droit - n >= n - premier_gauche)? premier_gauche : premier_droit;
}

int est_suite_arithmetique(int *valeurs, int taille){
    if (valeurs == NULL || taille < 2){
        return -1; 
    }
    int raison = valeurs[1] - valeurs[0];
    for (int i = 0; i < taille -1; i++){
        if(valeurs[i+1] != raison + valeurs[i]){
            return 1;
        }
    }
    return 0;
}

int est_suite_arithmetique_raison(int *valeurs, int taille, int *raison){

  if (valeurs == NULL || raison == NULL || taille < 2){
        return -1; 
    }
    int res = est_suite_arithmetique(valeurs, taille);
    if(res == 0){
        *raison = valeurs[1] - valeurs[0];
    }
   return res;
}
