#include <stdio.h>

int main() {
    // Part 1: 1D Array for student marks
    int n, i, j;
    printf("Enter number of students: ");
    scanf("%d", &n);

    float marks[50], total = 0, highest, lowest;
    printf("Enter marks of %d students: ", n);
    for (i = 0; i < n; i++) {
        scanf("%f", &marks[i]);
        total += marks[i];
    }

    highest = lowest = marks[0];
    for (i = 1; i < n; i++) {
        if (marks[i] > highest) highest = marks[i];
        if (marks[i] < lowest)  lowest  = marks[i];
    }

    printf("\n--- Marks Summary ---\n");
    printf("Total Marks  : %.2f\n", total);
    printf("Average Marks: %.2f\n", total / n);
    printf("Highest Marks: %.2f\n", highest);
    printf("Lowest Marks : %.2f\n\n", lowest);

    // Part 2: 2D Array for Matrix Addition
    int r, c, A[10][10], B[10][10], Sum[10][10];
    printf("Enter rows and columns for matrices: ");
    scanf("%d %d", &r, &c);

    printf("Enter elements of Matrix A (%dx%d):\n", r, c);
    for (i = 0; i < r; i++)
        for (j = 0; j < c; j++)
            scanf("%d", &A[i][j]);

    printf("Enter elements of Matrix B (%dx%d):\n", r, c);
    for (i = 0; i < r; i++)
        for (j = 0; j < c; j++)
            scanf("%d", &B[i][j]);

    printf("\nResultant Matrix (A + B):\n");
    for (i = 0; i < r; i++) {
        for (j = 0; j < c; j++) {
            Sum[i][j] = A[i][j] + B[i][j];
            printf("%4d", Sum[i][j]);
        }
        printf("\n");
    }

    return 0;
}
