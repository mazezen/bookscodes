#include <stdio.h>

#define TAX 0.05f

// clang -o tax.out --std=c99 -Wall -Wextra tax.c && ./tax.out
int main() {
    float original_amount;
    printf("Please input $ amount:$ ");
    scanf("%f", &original_amount);

    float added_tax_amount;
    added_tax_amount = original_amount + (original_amount * TAX);
    printf("added txt amount: $%.2f", added_tax_amount);

    return 0;
}
