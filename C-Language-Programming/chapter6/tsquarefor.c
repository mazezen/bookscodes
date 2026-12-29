#include <stdio.h>

// clang -o tsquarefor.out --std=c99 -Wall -Wextra tsquarefor.c && ./tsquarefor.out
int main() {
    int n;

    printf("This program prints a table of squares.\n");
    printf("Enter number of entries in table: ");
    scanf("%d", &n);

    for (int i = 0; i <= n; i++) {
        printf("%10d%10d\n", i, i*i);
    }

    return 0;
}
