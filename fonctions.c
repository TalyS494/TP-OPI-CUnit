#include "fonctions.h"

int trois_plus_grandes(int *valeurs, int taille, int *plus_grandes)
{
    return 0;
}

int n_plus_grande_valeur(int *valeurs, int taille,
                         int nombre, int *plus_grandes)
{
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
int premier_le_plus_proche(int n)
{
    return 0;
}

int est_suite_arithmetique(int *valeurs, int taille)
{
    return 0;
}

int est_suite_arithmetique_raison(int *valeurs, int taille, int *raison)
{
    return 0;
}
