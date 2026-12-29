#include <stdio.h>

char digit_to_hex_char(int digit)
{
    if (digit > 16) {
        return 'N';
    }
    return "0123456789ABCDEF"[digit];
}

// clang -o digit_to_hex.out --std=c99 -Wall -Wextra digit_to_hex.c && ./digit_to_hex.out
int main(void) {

    int n;
    printf("Enter a number: ");
    scanf("%d", &n);
    char s = digit_to_hex_char(n);
    printf("digit to hex char is: %s", &s);

    return 0;
}
