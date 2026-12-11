#include <stdio.h>

int main() {
    int r, c, i, j;
    int mat[10][10], trans[10][10];

    printf("Enter rows and columns of the matrix: ");
    scanf("%d %d", &r, &c);

    printf("Enter matrix elements (%dx%d):\n", r, c);
    for (i = 0; i < r; i++)
        for (j = 0; j < c; j++)
            scanf("%d", &mat[i][j]);

    // Compute transpose
    for (i = 0; i < r; i++)
        for (j = 0; j < c; j++)
            trans[j][i] = mat[i][j];

    printf("\nOriginal Matrix:\n");
    for (i = 0; i < r; i++) {
        for (j = 0; j < c; j++)
            printf("%4d", mat[i][j]);
        printf("\n");
    }

    printf("\nTranspose Matrix:\n");
    for (i = 0; i < c; i++) {
        for (j = 0; j < r; j++)
            printf("%4d", trans[i][j]);
        printf("\n");
    }

    return 0;
}
