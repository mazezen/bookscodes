#include <stdio.h>

// clang -o var.out --std=c99 -Wall -Wextra var.c && ./var.out
int main(void) {
    char str[] = "Are we having fun yet?";
    printf("%s\n", str);
    printf("%.5s\n", str);
    puts(str);

    return 0;
}
