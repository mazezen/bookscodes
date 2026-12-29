#include <stdio.h>

// clang -o addfrac.out --std=c99 -Wall -Wextra addfrac.c && ./addfrac.out
int main() {
    int num1, denom1, num2, denom2, result_num, result_denom;
    printf("Enter first fraction: ");
    scanf("%d/%d", &num1, &denom1);

    printf("Enter second fraction: ");
    scanf("%d/%d", &num2, &denom2);

    result_num = num1 * denom1 + num2 * denom2;
    result_denom = denom1 + denom2;
    printf("The sum is %d/%d\n", result_num, result_denom);

    return 0;
}
