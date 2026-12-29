#include <stdio.h>

#define N 5

// clang -o reverse.out --std=c99 -Wall -Wextra reverse.c && ./reverse.out
int main(void) {

    int a[N], *p;

    printf("Enter %d numbers: ", N);
    // &a[0]  &a[0+n]  &a[0]++ 
    for (p = a; p < a + N; p++) {
        scanf("%d", p);
    }
    printf("In reverse order: ");

    for (p = a + N - 1; p >= a; p--) {
        printf(" %d", *p);
    }
    printf("\n");

    return 0;
}
