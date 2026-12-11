#include <stdio.h>

struct Distance {
    int feet;
    float inch;
};

int main() {
    struct Distance d1, d2, sum;

    printf("Enter 1st distance (feet inches): ");
    scanf("%d %f", &d1.feet, &d1.inch);

    printf("Enter 2nd distance (feet inches): ");
    scanf("%d %f", &d2.feet, &d2.inch);

    sum.feet = d1.feet + d2.feet;
    sum.inch = d1.inch + d2.inch;

    // Convert excess inches (12 inches = 1 foot)
    while (sum.inch >= 12.0f) {
        sum.inch -= 12.0f;
        sum.feet++;
    }

    printf("\nTotal Distance = %d feet %.2f inches\n", sum.feet, sum.inch);
    return 0;
}
