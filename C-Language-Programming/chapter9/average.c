#include <stdio.h>

double average(double x, double y);

// clang -o average.out --std=c99 -Wall -Wextra average.c && ./average.out
int main() {
    double x, y, z;
    printf("Enter three numbers: ");
    scanf("%lf%lf%lf", &x, &y, &z);
    printf("Average of %g and %g: %g\n", x, y, average(x, y));
    printf("Average of %g and %g: %g\n", x, z, average(x, z));
    printf("Average of %g and %g: %g\n", y, z, average(y, z));

    return 0;
}

double average(double x, double y)
{
    return (x + y) / 2;
}
