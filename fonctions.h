#ifndef FONCTIONS_H
#define FONCTIONS_H

int trois_plus_grandes(int *valeurs, int taille, int *plus_grandes);
int n_plus_grande_valeur(int *valeurs, int taille,
                         int nombre, int *plus_grandes);
int est_premier(int n);
int premier_le_plus_proche(int n);
int est_suite_arithmetique(int *valeurs, int taille);
int est_suite_arithmetique_raison(int *valeurs, int taille, int *raison);

#endif
