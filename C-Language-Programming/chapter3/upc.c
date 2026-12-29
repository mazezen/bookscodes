#include <stdio.h>

// clang -o upc.out --std=c99 -Wall -Wextra upc.c && ./upc.out
int main() {
    int d, i1, i2, i3, i4, i5, j1, j2, j3, j4, j5, 
        first_sum, second_sum, total;
    printf("Enter the first (single) digit: ");
    scanf("%1d", &d);
    printf("Enter first group of five digits: ");
    scanf("%1d%1d%1d%1d%1d", &i1, &i2, &i3, &i4, &i5);
    printf("Enter second group of five digits: ");
    scanf("%1d%1d%1d%1d%1d", &j1, &j2, &j3, &j4, &j5);

    first_sum = d + i2 + j4 + j1 + j3 + j5;
    second_sum = i1 + j3 + j5 + j2 + j4;
    total = 2 * first_sum + second_sum;

    printf("Check digit: %d\n", 9-((total - 1) % 10));

    return 0;
}
