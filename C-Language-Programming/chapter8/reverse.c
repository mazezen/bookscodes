#include <stdio.h>

// clang -o reverse.out --std=c99 -Wall -Wextra reverse.c && ./reverse.out
int main() {
    int a[5];
    printf("Enter 5 numbers: ");
    for (int i = 0; i < 5; i++) {
        scanf("%d", &a[i]);
    }
    // printf("%lu\n", sizeof(a) / sizeof(int));
    for (int i = sizeof(a) / sizeof(int) - 1; i >= 0; i--) {
        printf("In reverse order: %5d\n", a[i]);
    }

    return 0;
}
