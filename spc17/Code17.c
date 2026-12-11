#include <stdio.h>

int main() {
    int i, j;

    printf("Multiplication Pattern (6 x 6):\n\n");
    for (i = 1; i <= 6; i++) {
        for (j = 1; j <= 6; j++) {
            printf("%4d", i * j);
        }
        printf("\n");
    }

    return 0;
}
