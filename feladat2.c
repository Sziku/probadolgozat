#include <stdio.h>
#include <stdarg.h>
#include <stddef.h>
#include <stdint.h>
#include <setjmp.h>
#include <cmocka.h>
static int total_tests = 0;
static int failed_tests = 0;

// Páros vagy páratlan
int EvenOrOdd(int n) {
    if (n == 0) return 0;
    if (n % 2 == 0) {
        return 1;
    }
    else {
        return 0;
    }
}

static void test_numberSum_0(void **state) {
    (void)state;
    assert_int_equal(EvenOrOdd(0), 0);

}
static void test_numberSum_1(void **state) {
    (void)state;
    assert_int_equal(EvenOrOdd(1), 0);

}
static void test_numberSum_10(void **state) {
    (void)state;
    assert_int_equal(EvenOrOdd(10), 1);

}
static void test_numberSum_n1(void **state) {
    (void)state;
    assert_int_equal(EvenOrOdd(-1), 0);

}
static void test_numberSum_n23(void **state) {
    (void)state;
    assert_int_equal(EvenOrOdd(-23), 0);

}


int main(void) {
    const struct CMUnitTest tests[] = {
        cmocka_unit_test(test_numberSum_0),
        cmocka_unit_test(test_numberSum_1),
        cmocka_unit_test(test_numberSum_10),
        cmocka_unit_test(test_numberSum_n1),
        cmocka_unit_test(test_numberSum_n23),
    };

    int result = cmocka_run_group_tests(tests, NULL, NULL);

    int total = sizeof(tests) / sizeof(tests[0]);
    int passed = total - result;

    printf("\nPontszám: %d / %d\n", passed, total);

    return result;
}