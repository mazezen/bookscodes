#include <stdio.h>

// clang -o sum.out --std=c99 -Wall -Wextra sum.c && ./sum.out
int main() {
    
    long long int n, sum = 0;
    printf("This program sums a series of integers.\n");
    printf("Enter integers (o to terminate): ");
    scanf("%lld", &n);
    while (n != 0) {
        sum += n;
        scanf("%lld", &n);
    }
    printf("This sum is : %lld\n", sum);


    return 0;
}
