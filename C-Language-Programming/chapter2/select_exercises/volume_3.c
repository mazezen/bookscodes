#include <stdio.h>

// #define RADIUS 10
#define SCALE_FACTOR (4.0f / 3.0f)

// clang -o volume_3.out --std=c99 -Wall -Wextra volume_3.c && ./volume_3.out
int main() {

    int radius;
    printf("Please input the radius of the ball: ");
    scanf("%d", &radius);

    float volume;
    volume = SCALE_FACTOR * (radius * radius * radius);
    printf("volume: %.2f", volume);

    return 0;
}
