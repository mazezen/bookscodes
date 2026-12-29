#include <stdio.h>

// clang -o numdigit.out --std=c99 -Wall -Wextra numdigit.c && ./numdigit.out
int main() {
    int digits = 0, n;
    printf("Enter a nonnegative integer: ");
    scanf("%d", &n);

    do {
        n /= 10;
        digits++;
    }while (n > 0);
    printf("The number has %d digit(s).\n", digits);
    return 0;
}
