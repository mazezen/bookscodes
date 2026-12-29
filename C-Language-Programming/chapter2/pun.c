/*
* Name: pun.c
* Purpose: Prints a bad pun
* Author: Mazezen
*/

#include <stdio.h>

// clang -o pun.out -std=c99 -Wall -Wextra pun.c
// clang -o pun.s -S pun.c
int main(void) {

    printf("To C, or not to C: that is the question.\n");

    printf("Brevity is the soul  of wit.\n  --Shakespeare\n");

    printf("Brevity is the soul  of wit.\n\t--Shakespeare\n");

    return 0;
}
