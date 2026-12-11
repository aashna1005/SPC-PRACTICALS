#include <stdio.h>

// Object-like macro (symbolic constant)
#define PI 3.14159
#define APP_NAME "Circle Area Calculator"

// Function-like macro
#define SQUARE(x) ((x) * (x))

int main() {
    float radius = 5.0;
    float area;

    /* Calculating area using macros PI and SQUARE(x) */
    area = PI * SQUARE(radius);

    // The line below is commented out and will not execute:
    // printf("This commented line is ignored by the compiler.\n");

    printf("=== %s ===\n", APP_NAME);
    printf("Radius = %.2f\n", radius);
    printf("Area of Circle = %.2f\n", area);

    return 0;
}
