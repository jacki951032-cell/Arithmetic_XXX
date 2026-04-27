#ifndef ARITHMETIC_H
#define ARITHMETIC_H

typedef enum ArithmeticStatus {
    ARITH_OK = 0,
    ARITH_DIVIDE_BY_ZERO = 1,
    ARITH_INVALID_ARGUMENT = 2
} ArithmeticStatus;

double add(double left, double right);
double subtract(double left, double right);
double multiply(double left, double right);

/*
 * divide returns ARITH_OK on success.
 * If right is 0, returns ARITH_DIVIDE_BY_ZERO and does not write result.
 */
ArithmeticStatus divide(double left, double right, double* result);

#endif /* ARITHMETIC_H */
