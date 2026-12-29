#include <stdio.h>

// clang -o twhile.out --std=c99 -Wall -Wextra twhile.c && ./twhile.out
int main() {
    int n = 5;
    int i;
    while (n >= 0) {
        i = n * 2;
        printf("i = %d\n", i);
        n--;
    }
        
    return 0;
}
