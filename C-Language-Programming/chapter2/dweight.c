/*
* Name: dweight.c
* Purpose: Computes the dimensional weight of a 12" x 10" x 8" box
* Author: Mazezen
*/

#include <stdio.h>

// clang -o dweight.out --std=c99 -Wall -Wextra dweight.c && ./dweight.out
int main() {

    int height, length, width, volume, weight;
    height = 12;
    length = 10;
    width = 8;
    volume = height * length * width;

    weight = (volume + 166) / 166;

    printf("Dimensions: %d * %d * %d\n", length, width, height);
    printf("Volume (cubic inches): %d\n", volume);
    printf("Dimensional weight (pounds): %d\n", weight);


    // int a = 10, b = 10, c = 10;
    // printf("a = %d, b = %d, c = %d\n", a, b, c);

    return 0;
}
