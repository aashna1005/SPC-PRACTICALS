#include <stdio.h>

int main() {
    int i, j, s;

    // Pattern (a): 5 rows left-aligned triangle
    printf("Pattern (a):\n");
    for (i = 1; i <= 5; i++) {
        for (j = 1; j <= i; j++) {
            printf("*");
        }
        printf("\n");
    }

    // Pattern (b): 6 rows right-aligned triangle
    printf("\nPattern (b):\n");
    for (i = 1; i <= 6; i++) {
        for (s = 1; s <= 6 - i; s++) {
            printf(" ");
        }
        for (j = 1; j <= i; j++) {
            printf("*");
        }
        printf("\n");
    }

    return 0;
}
