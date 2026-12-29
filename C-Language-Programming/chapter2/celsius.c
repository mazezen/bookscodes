/*
* Name: celsius.c
* Purpose: 摄氏度 华氏度 温度转换
* Author: Mazezen
*/

#include <stdio.h>

#define FREEZING_PT 32.0f
#define SCALE_FACTOR (5.0 / 9.0F)

// clang -o celsius.out --std=c99 -Wall -Wextra celsius.c && ./celsius.out
int main(void) {
    float fahrenheit, celsius;

    printf("Enter Fahrenheit temperature: ");
    scanf("%f", &fahrenheit);

    celsius = (fahrenheit - FREEZING_PT) * SCALE_FACTOR;
    printf("Celsuius equivalent: %.1f\n", celsius);

    return 0;
}
