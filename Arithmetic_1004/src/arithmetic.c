#include "arithmetic.h"

double add(double left, double right) {
    return left + right;
}

double subtract(double left, double right) {
    return left - right;
}

double multiply(double left, double right) {
    return left * right;
}

ArithmeticStatus divide(double left, double right, double* result) {
    if (right == 0.0) {
        return ARITH_DIVIDE_BY_ZERO;
    }

    if (result == 0) {
        return ARITH_INVALID_ARGUMENT;
    }

    *result = left / right;
    return ARITH_OK;
}
