/*
* Name: variable.c
* Purpose:  variable
* Author: Mazezen
*/

#include <stdio.h>


// clang -o variable.out --std=c99 -Wall -Wextra variable.c && ./variable.out
// clang -o variable.s -S variable.c
int main() {

    int width, height, length, volume;
    float profit;

    width = 10;
    height = 12;
    length = 8;

    profit = 2150.48f;
    printf("Profit is %.2f\n", profit);

    volume = width * length * height;
    printf("Volume is %d\n", volume);


    return 0;
}
