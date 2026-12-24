#include <CUnit/Basic.h>
#include <CUnit/CUnit.h>
#include "fonctions.h"

#include "add_int.h"

static void test_add_int(void)
{
    /* arrange : preparer les entrees */
    int a = 2;
    int b = 3;

    /* act : executer la fonction */
    int resultat = add_int(a, b);

    /* assert : l'oracle */
    CU_ASSERT_EQUAL(resultat, 5);
}

// Exercice 1 

static void test_trois_plus_grandes_general(void){
    /* arrange : preparer les entrees */
    int valeurs1[] = {3,10,1,7,5};
    int taille1 = 5;
    int plus_grande1[3] = {0};

    int valeurs2[] = {5,5,2,1};
    int taille2 = 4;
    int plus_grande2[3] = {0};

    int valeurs3[] = {-3,-7,-5,4,6};
    int taille3 = 5;
    int plus_grande3[3] = {0};
    
    /* act : appeler l'unite */
    int res_v1 = trois_plus_grandes(valeurs1, taille1, plus_grande1); 
    int res_v2 = trois_plus_grandes(valeurs2, taille2, plus_grande2); 
    int res_v3 = trois_plus_grandes(valeurs3, taille3, plus_grande3); 

    /* assert : l'oracle */
    CU_ASSERT_EQUAL(res_v1, 0);
    CU_ASSERT_EQUAL(plus_grande1[0], 10);
    CU_ASSERT_EQUAL(plus_grande1[1], 7);
    CU_ASSERT_EQUAL(plus_grande1[2], 5);

    CU_ASSERT_EQUAL(res_v2, 0);
    CU_ASSERT_EQUAL(plus_grande2[0], 5);
    CU_ASSERT_EQUAL(plus_grande2[1], 5);
    CU_ASSERT_EQUAL(plus_grande2[2], 2);

    CU_ASSERT_EQUAL(res_v3, 0);
    CU_ASSERT_EQUAL(plus_grande3[0], 6);
    CU_ASSERT_EQUAL(plus_grande3[1], 4);
    CU_ASSERT_EQUAL(plus_grande3[2], -3);
}   

static void test_trois_plus_grandes_limit(void){
    /* arrange : preparer les entrees */
    int valeurs1[] = {10,5,2};
    int taille1 = 3;
    int plus_grande1[3] = {0};

    int valeurs2[] = {4,51,10};
    int taille2 = 3;
    int plus_grande2[3] = {0};

    int valeurs3[] = {4,4,4};
    int taille3 = 3;
    int plus_grande3[3] = {0};
    
    /* act : appeler l'unite */
    int res_v1 = trois_plus_grandes(valeurs1, taille1, plus_grande1);
    int res_v2 = trois_plus_grandes(valeurs2, taille2, plus_grande2);
    int res_v3 = trois_plus_grandes(valeurs3, taille3, plus_grande3);

    /* assert : l'oracle */
    CU_ASSERT_EQUAL(res_v1, 0);
    CU_ASSERT_EQUAL(plus_grande1[0], 10);
    CU_ASSERT_EQUAL(plus_grande1[1], 5);
    CU_ASSERT_EQUAL(plus_grande1[2], 2);

    CU_ASSERT_EQUAL(res_v2, 0);
    CU_ASSERT_EQUAL(plus_grande2[0], 51);
    CU_ASSERT_EQUAL(plus_grande2[1], 10);
    CU_ASSERT_EQUAL(plus_grande2[2], 4);

    CU_ASSERT_EQUAL(res_v3, 0);
    CU_ASSERT_EQUAL(plus_grande3[0], 4);
    CU_ASSERT_EQUAL(plus_grande3[1], 4);
    CU_ASSERT_EQUAL(plus_grande3[2], 4);

}  

static void test_trois_plus_grandes_erreur(void){
    /* arrange : preparer les entrees */
    int valeurs1[] = {10,5,2};
    int taille1 = 3;
    int plus_grande1[3] = {0};

    int valeurs4[] = {7,2};
    int taille4 = 2;
    int plus_grande4[3] = {0};
    
    /* act : appeler l'unite */

    int res_v2 = trois_plus_grandes(NULL, taille1, plus_grande1); 
    int res_v3 = trois_plus_grandes(valeurs1, taille1, NULL); 
    int res_v4 = trois_plus_grandes(valeurs4, taille4, plus_grande4); 

    /* assert : l'oracle */
  
    CU_ASSERT_EQUAL(res_v2, -1);

    CU_ASSERT_EQUAL(res_v3, -1);

    CU_ASSERT_EQUAL(res_v4, -1);
}  

// Exercice 2 

static void test_n_plus_grande_valeur_general(void)
{
    /* arrange : preparer les entrees */
    int valeurs1[] = {3,10,1,7,5};
    int taille1 = 5;
    int nombre1 = 2;
    int plus_grandes1[2] = {0};

    int valeurs2[] = {5, 5, 2, 1};
    int taille2 = 4;
    int nombre2 = 3;
    int plus_grandes2[3] = {0};

    int valeurs3[] = {-3, -7, -5, 4, 6};
    int taille3 = 5;
    int nombre3 = 3;
    int plus_grandes3[3] = {0};
 
    /* act : appeler l'unite */
    int res_v1 = n_plus_grande_valeur(valeurs1, taille1, nombre1, plus_grandes1);
    int res_v2 = n_plus_grande_valeur(valeurs2, taille2, nombre2, plus_grandes2);
    int res_v3 = n_plus_grande_valeur(valeurs3, taille3, nombre3, plus_grandes3);

    /* assert : l'oracle */
    CU_ASSERT_EQUAL(res_v1, 0);
    CU_ASSERT_EQUAL(plus_grandes1[0], 10);
    CU_ASSERT_EQUAL(plus_grandes1[1], 7);

    CU_ASSERT_EQUAL(res_v2, 0);
    CU_ASSERT_EQUAL(plus_grandes2[0], 5);
    CU_ASSERT_EQUAL(plus_grandes2[1], 5);
    CU_ASSERT_EQUAL(plus_grandes2[2], 2);

    CU_ASSERT_EQUAL(res_v3, 0);
    CU_ASSERT_EQUAL(plus_grandes3[0], 6);
    CU_ASSERT_EQUAL(plus_grandes3[1], 4);
    CU_ASSERT_EQUAL(plus_grandes3[2], -3);
}

static void test_n_plus_grande_valeur_limit(void)
{
    /* arrange : preparer les entrees */
    int valeurs1[] = {3,10,1,7};
    int taille1 = 4;
    int nombre1 = 1;
    int plus_grandes1[1] = {0};

    int valeurs2[] = {2, 9, 4};
    int taille2 = 3;
    int nombre2 = 3;
    int plus_grandes2[3] = {0};

    int valeurs3[] = {42};
    int taille3 = 1;
    int nombre3 = 1;
    int plus_grandes3[1] = {0};
 
    /* act : appeler l'unite */
    int res_v1 = n_plus_grande_valeur(valeurs1, taille1, nombre1, plus_grandes1);
    int res_v2 = n_plus_grande_valeur(valeurs2, taille2, nombre2, plus_grandes2);
    int res_v3 = n_plus_grande_valeur(valeurs3, taille3, nombre3, plus_grandes3);

    /* assert : l'oracle */
    CU_ASSERT_EQUAL(res_v1, 0);
    CU_ASSERT_EQUAL(plus_grandes1[0], 10);
   

    CU_ASSERT_EQUAL(res_v2, 0);
    CU_ASSERT_EQUAL(plus_grandes2[0], 9);
    CU_ASSERT_EQUAL(plus_grandes2[1], 4);
    CU_ASSERT_EQUAL(plus_grandes2[2], 2);

    CU_ASSERT_EQUAL(res_v3, 0);
    CU_ASSERT_EQUAL(plus_grandes3[0], 42);
}

static void test_n_plus_grande_valeur_erreur(void)
{
    /* arrange : preparer les entrees */
    int valeurs[] = {10,5,2};
    int taille = 3;
    int plus_grandes[3] = {0};

    /* act : appeler l'unite */
    int res_null1 = n_plus_grande_valeur(NULL, taille, 2, plus_grandes);
    int res_null2 = n_plus_grande_valeur(valeurs, taille, 2, NULL);
    int res_trop = n_plus_grande_valeur(valeurs, taille, 4, plus_grandes);
    int res_n0 = n_plus_grande_valeur(valeurs, taille, 0, plus_grandes);
    int res_t0 = n_plus_grande_valeur(valeurs, 0, 1, plus_grandes);

    /* assert : l'oracle */
    CU_ASSERT_EQUAL(res_null1, -1);
    CU_ASSERT_EQUAL(res_null2, -1);
    CU_ASSERT_EQUAL(res_trop, -1);
    CU_ASSERT_EQUAL(res_n0, -1);
    CU_ASSERT_EQUAL(res_t0, -1);
}

// Exercice 3 

static void test_est_premier_general(void){

    /* arrange : preparer les entrees */
    int prime = 7;
    int not_prime1 = 8;
    int not_prime2 = 9;

    /* act : appeler l'unite */
    int res_prime = est_premier(prime);
    int res_not_prime1 = est_premier(not_prime1);
    int res_not_prime2 = est_premier(not_prime2);

    /* assert : l'oracle */
    CU_ASSERT_EQUAL(res_prime, 1);
    CU_ASSERT_EQUAL(res_not_prime1, 0);
    CU_ASSERT_EQUAL(res_not_prime2, 0);
}

static void test_est_premier_limit(void)
{
    /* arrange : preparer les entrees */
    int n1 = -5;
    int n2 = 0;
    int n3 = 1;
    int n4 = 2;

    /* act : appeler l'unite */
    int res_n1 = est_premier(n1);
    int res_n2 = est_premier(n2);
    int res_n3 = est_premier(n3);
    int res_n4 = est_premier(n4);

    /* assert : l'oracle */
    CU_ASSERT_EQUAL(res_n1, 0);
    CU_ASSERT_EQUAL(res_n2, 0);
    CU_ASSERT_EQUAL(res_n3, 0);
    CU_ASSERT_EQUAL(res_n4, 1);
}

// Exercice 4 

static void test_premier_le_plus_proche_general(void){
    /* arrange : preparer les entrees */
    int n1 = 8;
    int n2 = 10;
    int n3 = 12;

    /* act : appeler l'unite */
    int res_n1 = premier_le_plus_proche(n1);
    int res_n2 = premier_le_plus_proche(n2);
    int res_n3 = premier_le_plus_proche(n3);
    /* assert : l'oracle */

    CU_ASSERT_EQUAL(res_n1, 7);
    CU_ASSERT_EQUAL(res_n2, 11);
    CU_ASSERT_EQUAL(res_n3, 11);
}

static void test_premier_le_plus_proche_limit(void){
    /* arrange : preparer les entrees */
    int n1 = -6;
    int n2 = 3;
    int n3 = 2;

    /* act : appeler l'unite */
    int res_n1 = premier_le_plus_proche(n1);
    int res_n2 = premier_le_plus_proche(n2);
    int res_n3 = premier_le_plus_proche(n3);
    /* assert : l'oracle */

    CU_ASSERT_EQUAL(res_n1, 2);
    CU_ASSERT_EQUAL(res_n2, 3);
    CU_ASSERT_EQUAL(res_n3, 2);
}

// Exercice 5 

static void test_est_suite_arithmetique_general(void){
    /* arrange : preparer les entrees */
    int valeur1[] = {2, 5, 8, 11};
    int taile1 = 4;
    int valeur2[] = {10, 7, 4};
    int valeur3[] = {2, 2, 2};
    int valeur4[] = {1, 4, 6};
    int taille2_3_4 = 3;
   


    /* act : appeler l'unite */
    int res_v1 = est_suite_arithmetique(valeur1, taile1);
    int res_v2 = est_suite_arithmetique(valeur2, taille2_3_4);
    int res_v3 = est_suite_arithmetique(valeur3, taille2_3_4);
    int res_v4 = est_suite_arithmetique(valeur4, taille2_3_4);
    /* assert : l'oracle */
    CU_ASSERT_EQUAL(res_v1, 0);
    CU_ASSERT_EQUAL(res_v2, 0);
    CU_ASSERT_EQUAL(res_v3, 0);
    CU_ASSERT_EQUAL(res_v4, 1);
}

static void test_est_suite_arithmetique_limit(void){
    /* arrange : preparer les entrees */

    int valeur1[] = {5,10};
    int taille1 = 2;

    int valeur2[] = {10,5};
    int taille2 = 2;

    int valeur3[] = {0,0};
    int taille3 = 2;

    /* act : appeler l'unite */
    int res_v1 = est_suite_arithmetique(valeur1, taille1);
    int res_v2 = est_suite_arithmetique(valeur2, taille2);
    int res_v3 = est_suite_arithmetique(valeur3, taille3);
    /* assert : l'oracle */
 
    CU_ASSERT_EQUAL(res_v1, 0);
    CU_ASSERT_EQUAL(res_v2, 0);
    CU_ASSERT_EQUAL(res_v3, 0);

}

static void test_est_suite_arithmetique_erreur(void){
    /* arrange : preparer les entrees */
    int valeur1[] ={42};
    int taile1 = 1;
 

    /* act : appeler l'unite */
    int res_null = est_suite_arithmetique(NULL, 3);
    int res_vide = est_suite_arithmetique(valeur1, 0);
    int res_v1 = est_suite_arithmetique(valeur1, taile1);
  
    /* assert : l'oracle */
    CU_ASSERT_EQUAL(res_null, -1);
    CU_ASSERT_EQUAL(res_vide, -1);
    CU_ASSERT_EQUAL(res_v1, -1);
   
}

// Exercice 6

static void test_est_suite_arithmetique_raison_general(void)
{
    /* arrange : preparer les entrees */
    int valeur1[] = {2, 5, 8, 11};
    int taille1 = 4;
    int raison1;

    int valeur2[] = {1, 4, 6};
    int taille2 = 3;
    int raison2;

    int valeur3[] = {10, 7, 4};
    int taille3 = 3;
    int raison3;

    /* act : appeler l'unite */
    int res_v1 = est_suite_arithmetique_raison(valeur1, taille1, &raison1);
    int res_v2 = est_suite_arithmetique_raison(valeur2, taille2, &raison2);
    int res_v3 = est_suite_arithmetique_raison(valeur3, taille3, &raison3);

    /* assert : l'oracle */
    CU_ASSERT_EQUAL(res_v1, 0);
    CU_ASSERT_EQUAL(raison1, 3);

    CU_ASSERT_EQUAL(res_v2, 1);

    CU_ASSERT_EQUAL(res_v3, 0);
    CU_ASSERT_EQUAL(raison3, -3);

}

static void test_est_suite_arithmetique_raison_limit(void)
{
    /* arrange : preparer les entrees */
    int valeur1[] = {2, 1};
    int taille1 = 2;
    int raison1;

    int valeur2[] = {5, 10};
    int taille2 = 2;
    int raison2;
    
    int valeur3[] = {3, 3};
    int taille3 = 2;
    int raison3;


    /* act : appeler l'unite */
    int res_v1 = est_suite_arithmetique_raison(valeur1, taille1, &raison1);
    int res_v2 = est_suite_arithmetique_raison(valeur2, taille2, &raison2);
    int res_v3 = est_suite_arithmetique_raison(valeur3, taille3, &raison3);


    /* assert : l'oracle */
    CU_ASSERT_EQUAL(res_v1, 0);
    CU_ASSERT_EQUAL(raison1, -1);

    CU_ASSERT_EQUAL(res_v2, 0);
    CU_ASSERT_EQUAL(raison2, 5);

    CU_ASSERT_EQUAL(res_v3, 0);
    CU_ASSERT_EQUAL(raison3, 0);
}

static void test_est_suite_arithmetique_raison_erreur(void)
{
    /* arrange : preparer les entrees */
    int valeur1[] = {2};
    int taille1 = 1;
    int raison1;

    /* act : appeler l'unite */
    int res_v1 = est_suite_arithmetique_raison(valeur1, taille1, &raison1);
    int res_null1 = est_suite_arithmetique_raison(NULL, 3, &raison1);
    int res_null2 = est_suite_arithmetique_raison(valeur1, taille1, NULL);

    /* assert : l'oracle */
    CU_ASSERT_EQUAL(res_v1, -1);
    CU_ASSERT_EQUAL(res_null1, -1);
    CU_ASSERT_EQUAL(res_null2, -1);
}

// PROTO 

static void test_a_completer(void)
{
    /* arrange : preparer les entrees */

    /* act : appeler l'unite */

    /* assert : l'oracle */
    CU_ASSERT_EQUAL(0, 0);
}

int main(void)
{
    CU_pSuite suite;
    unsigned int failures;

    if (CU_initialize_registry() != CUE_SUCCESS)
        return 1;

    suite = CU_add_suite("add_int", NULL, NULL);
    if (suite == NULL)
        return 1;
    CU_add_test(suite, "addition", test_add_int);

    //Exercice 1
    suite = CU_add_suite("trois_plus_grandes", NULL, NULL);
    if (suite == NULL){
        return 1;
    }
    CU_add_test(suite, "cas general", test_trois_plus_grandes_general);
    CU_add_test(suite, "cas limites", test_trois_plus_grandes_limit);
    CU_add_test(suite, "cas d'erreur", test_trois_plus_grandes_erreur);

    // Exercice 2 
       suite = CU_add_suite("n_plus_grande_valeur", NULL, NULL);
    if (suite == NULL){
        return 1;
    }
    CU_add_test(suite, "cas general", test_n_plus_grande_valeur_general);
    CU_add_test(suite, "cas limites", test_n_plus_grande_valeur_limit);
    CU_add_test(suite, "cas d'erreur", test_n_plus_grande_valeur_erreur);

    // Exercice 3 
    suite = CU_add_suite("est_premier", NULL, NULL);
    if (suite == NULL){
        return 1;
    }
    CU_add_test(suite, "cas general", test_est_premier_general);
    CU_add_test(suite, "cas limites", test_est_premier_limit);

    // Exercice 4 
    suite = CU_add_suite("premier_le_plus_proche", NULL, NULL);
    if (suite == NULL)
        return 1;

    CU_add_test(suite, "cas general", test_premier_le_plus_proche_general);
    CU_add_test(suite, "cas limites", test_premier_le_plus_proche_limit);

    // Exercice 5 
    suite = CU_add_suite("est_suite_arithmetique", NULL, NULL);
    if (suite == NULL)
        return 1;

    CU_add_test(suite, "cas general", test_est_suite_arithmetique_general);
    CU_add_test(suite, "cas limites", test_est_suite_arithmetique_limit);
    CU_add_test(suite, "cas d'erreur", test_est_suite_arithmetique_erreur);

    // Exercice 6 
    suite = CU_add_suite("est_suite_arithmetique_raison", NULL, NULL);
    if (suite == NULL)
        return 1;

    CU_add_test(suite, "cas general", test_est_suite_arithmetique_raison_general);
    CU_add_test(suite, "cas limites", test_est_suite_arithmetique_raison_limit);
    CU_add_test(suite, "cas d'erreur", test_est_suite_arithmetique_raison_erreur);

    // PROTO 
    suite = CU_add_suite("a_completer", NULL, NULL);
    if (suite == NULL)
        return 1;

    CU_add_test(suite, "modele AAA", test_a_completer);

    CU_basic_set_mode(CU_BRM_VERBOSE);
    CU_basic_run_tests();
    failures = CU_get_number_of_failures();
    CU_cleanup_registry();
    return failures == 0 ? 0 : 1;
}
