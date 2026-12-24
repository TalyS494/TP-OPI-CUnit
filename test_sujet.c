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

static void test_est_premier_general(void){

    /* arrange : preparer les entrees */
    int prime = 7;
    int not_prime = 8;

    /* act : appeler l'unite */
    int res_prime = est_premier(prime);
    int res_not_prime = est_premier(not_prime);

    /* assert : l'oracle */
    CU_ASSERT_EQUAL(res_prime, 1);
    CU_ASSERT_EQUAL(res_not_prime, 0);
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
    
    // Exercice 3 
    suite = CU_add_suite("est_premier", NULL, NULL);
    if (suite == NULL){
        return 1;
    }
    CU_add_test(suite, "cas general", test_est_premier_general);
    CU_add_test(suite, "cas limites", test_est_premier_limit);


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
