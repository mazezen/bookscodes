#include <stdio.h>

// clang -o tscanf.out --std=c99 -Wall -Wextra tscanf.c && ./tscanf.out
int main() {
    int x, y;
    scanf("%d%d\n", &x, &y);
    printf("x = %d y = %d\n", x, y);

    return 0;
}
