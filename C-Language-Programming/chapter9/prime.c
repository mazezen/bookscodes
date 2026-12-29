#include <stdio.h>
#include <stdbool.h>

bool is_prime(int n) {
    if (n <= 1) {
        return false;
    }

    int divisor;
    for (divisor = 2; divisor * divisor <= n; divisor++) {
        if (divisor % n == 0) {
            return false;
        }
    }

    return true;
}

// clang -o prime.out --std=c99 -Wall -Wextra prime.c && ./prime.out
int main() {
    int n;

    printf("Enter a number: ");
    scanf("%d", &n);

    if (is_prime(n)) {
        printf("Prime\n");
    } else {
        printf("Not prime\n");
    }

    return 0;
}
