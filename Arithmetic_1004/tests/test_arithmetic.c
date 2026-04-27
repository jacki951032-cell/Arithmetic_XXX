#include <math.h>
#include <stdio.h>
#include "../src/arithmetic.h"

static int tests_run = 0;
static int tests_failed = 0;

static void assert_double_close(const char* test_name, double expected, double actual) {
    const double epsilon = 1e-9;
    tests_run++;
    if (fabs(expected - actual) > epsilon) {
        tests_failed++;
        printf("[FAIL] %s - expected %.9f, got %.9f\n", test_name, expected, actual);
    } else {
        printf("[PASS] %s\n", test_name);
    }
}

static void assert_status(const char* test_name, ArithmeticStatus expected, ArithmeticStatus actual) {
    tests_run++;
    if (expected != actual) {
        tests_failed++;
        printf("[FAIL] %s - expected status %d, got %d\n", test_name, expected, actual);
    } else {
        printf("[PASS] %s\n", test_name);
    }
}

static void test_add(void) {
    assert_double_close("add: 1 + 2", 3.0, add(1.0, 2.0));
    assert_double_close("add: -5 + 2", -3.0, add(-5.0, 2.0));
}

static void test_subtract(void) {
    assert_double_close("subtract: 10 - 3", 7.0, subtract(10.0, 3.0));
    assert_double_close("subtract: 2 - 5", -3.0, subtract(2.0, 5.0));
}

static void test_multiply(void) {
    assert_double_close("multiply: 4 * 5", 20.0, multiply(4.0, 5.0));
    assert_double_close("multiply: -2 * 3", -6.0, multiply(-2.0, 3.0));
}

static void test_divide_success(void) {
    double result = 0.0;
    ArithmeticStatus status = divide(10.0, 2.0, &result);
    assert_status("divide status: 10 / 2", ARITH_OK, status);
    assert_double_close("divide value: 10 / 2", 5.0, result);
}

static void test_divide_by_zero(void) {
    double result = 123.0;
    ArithmeticStatus status = divide(10.0, 0.0, &result);
    assert_status("divide by zero status", ARITH_DIVIDE_BY_ZERO, status);
}

int main(void) {
    test_add();
    test_subtract();
    test_multiply();
    test_divide_success();
    test_divide_by_zero();

    printf("\n총 테스트: %d, 실패: %d\n", tests_run, tests_failed);
    return tests_failed == 0 ? 0 : 1;
}
