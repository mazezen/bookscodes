/*
* Name: dweight_2.c
* Purpose: Obtain user input
* Author: Mazezen
*/

#include <_ctype.h>
#include <stdio.h>

#define INCHES_PER_POUND 166
#define RECIPROCAL_OF_PI (1.0f / 3.1415926f)

// clang -o dweight_2.out --std=c99 -Wall -Wextra dweight_2.c && ./dweight_2.out
int main() {

    int height, length, width, volume, weight;
    printf("Enter height of box: ");
    scanf("%d", &height);

    printf("Enter length of box: ");
    scanf("%d", &length);

    printf("Enter width of box: ");
    scanf("%d", &width);

    volume = height * length * width;
    weight = (volume + INCHES_PER_POUND) / INCHES_PER_POUND;

    printf("Volume (cubic inches): %d\n", volume);
    printf("Dimensional weight (pounds): %d\n", weight);

    return 0;
}
