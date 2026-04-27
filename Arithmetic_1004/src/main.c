#include <stdio.h>
#include "arithmetic.h"

int main(void) {
    double left = 0.0;
    double right = 0.0;
    char op = 0;
    double result = 0.0;

    printf("첫 번째 숫자를 입력하세요: ");
    if (scanf("%lf", &left) != 1) {
        printf("입력 오류: 숫자를 올바르게 입력하세요.\n");
        return 1;
    }

    printf("연산자를 입력하세요 (+, -, *, /): ");
    if (scanf(" %c", &op) != 1) {
        printf("입력 오류: 연산자를 올바르게 입력하세요.\n");
        return 1;
    }

    printf("두 번째 숫자를 입력하세요: ");
    if (scanf("%lf", &right) != 1) {
        printf("입력 오류: 숫자를 올바르게 입력하세요.\n");
        return 1;
    }

    switch (op) {
        case '+':
            result = add(left, right);
            printf("결과: %.6f\n", result);
            break;
        case '-':
            result = subtract(left, right);
            printf("결과: %.6f\n", result);
            break;
        case '*':
            result = multiply(left, right);
            printf("결과: %.6f\n", result);
            break;
        case '/': {
            ArithmeticStatus status = divide(left, right, &result);
            if (status == ARITH_DIVIDE_BY_ZERO) {
                printf("오류: 0으로 나눌 수 없습니다.\n");
                return 1;
            }
            if (status == ARITH_INVALID_ARGUMENT) {
                printf("오류: 잘못된 인자입니다.\n");
                return 1;
            }
            printf("결과: %.6f\n", result);
            break;
        }
        default:
            printf("입력 오류: 지원하지 않는 연산자입니다.\n");
            return 1;
    }

    return 0;
}
