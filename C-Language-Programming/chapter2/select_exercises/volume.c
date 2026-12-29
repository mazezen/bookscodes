#include <stdio.h>

#define RADIUS 10
#define SCALE_FACTOR (4.0f / 3.0f)

// clang -o volume.out --std=c99 -Wall -Wextra volume.c && ./volume.out
int main() {

    float volume;
    volume = SCALE_FACTOR * (RADIUS * RADIUS * RADIUS);
    printf("volume: %.2f", volume);

    return 0;
}
