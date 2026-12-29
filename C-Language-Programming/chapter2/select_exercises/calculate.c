#include <stdio.h>

// clang -o calculate.out --std=c99 -Wall -Wextra calculate.c && ./calculate.out
int main() {
    int x, total;
    printf("Input x's value: ");
    scanf("%d", &x);
    total = 3 * (x * x * x * x * x) + 2 * (x * x * x * x) - 5 * (x * x * x) - (x * x) + (7 * x) - 6;
    printf("total is: %d\n", total);

    return 0;
}
