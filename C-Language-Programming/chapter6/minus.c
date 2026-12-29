#include <stdio.h>

// clang -o minus.out --std=c99 -Wall -Wextra minus.c && ./minus.out
int main() {
    int n = 5;
    do {
        printf("T minus %d and counting\n", n);
        --n;
    } while (n > 0);

    return 0;
}
