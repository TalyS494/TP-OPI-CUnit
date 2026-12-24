#include <CUnit/Basic.h>
#include <CUnit/CUnit.h>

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
