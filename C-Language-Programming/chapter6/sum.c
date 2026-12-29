#include <stdio.h>

// clang -o sum.out --std=c99 -Wall -Wextra sum.c && ./sum.out
int main() {

    int n, sum = 0;
    printf("This program sums a series of interges.\n");
    printf("Enter integers (0 to terminate): ");
    scanf("%d", &n);
    while (n != 0) {
        sum = sum + n;
        scanf("%d", &n);
    }
    printf("The sum is: %d\n", sum);

    return 0;
}
