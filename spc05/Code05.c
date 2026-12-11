#include <stdio.h>

// Global variable (accessible throughout the file)
int globalCount = 100;

int main() {
    // Local variables following camelCase and snake_case conventions
    int studentAge = 19;
    float cgpa_score = 9.15f;
    char gradeLetter = 'A';

    // Constant variable (immutable)
    const int MAX_MARKS = 100;

    printf("Global Variable (globalCount) : %d\n", globalCount);
    printf("Local int (studentAge)        : %d\n", studentAge);
    printf("Local float (cgpa_score)      : %.2f\n", cgpa_score);
    printf("Local char (gradeLetter)      : %c\n", gradeLetter);
    printf("Constant (MAX_MARKS)          : %d\n", MAX_MARKS);

    // Block scope demonstration
    {
        int blockVar = 50;
        int studentAge = 25; // Shadows outer studentAge inside this block
        printf("\nInside inner block:\n");
        printf("  blockVar = %d, shadowed studentAge = %d\n", blockVar, studentAge);
    }

    printf("\nOutside inner block:\n");
    printf("  original studentAge = %d\n", studentAge);

    return 0;
}
