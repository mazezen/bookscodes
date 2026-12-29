#include <stdio.h>

// clang -o tsquare.out --std=c99 -Wall -Wextra tsquare.c && ./tsquare.out
int main() {

    int n;
    printf("This program prints a table of squares.\n");
    printf("Enter number of entries in table: ");
    scanf("%d", &n);
    while (n > 0) {
        printf("%10d%10d\n", n, n * n);
        n--;
    }


    return 0;
}
