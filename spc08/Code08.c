#include <stdio.h>

int main() {
    int a, b, c, max;

    printf("Enter three integers: ");
    scanf("%d %d %d", &a, &b, &c);

    // Nested ternary operator to find maximum of three numbers
    max = (a > b) ? ((a > c) ? a : c) : ((b > c) ? b : c);
    printf("Maximum of %d, %d, and %d is: %d\n\n", a, b, c, max);

    // Type casting demonstrations
    int numInt = 7, denom = 2;
    float exactDiv = (float)numInt / denom;     // int to float
    float piVal = 3.98f;
    int truncated = (int)piVal;                 // float to int
    char ch = 'A';
    int asciiVal = (int)ch;                     // char to int
    char nextChar = (char)(asciiVal + 2);       // int to char

    printf("--- Type Casting Demonstrations ---\n");
    printf("int to float : (float)%d / %d = %.2f\n", numInt, denom, exactDiv);
    printf("float to int : (int)%.2f = %d\n", piVal, truncated);
    printf("char to int  : (int)'%c' = %d\n", ch, asciiVal);
    printf("int to char  : (char)(%d + 2) = '%c'\n", asciiVal, nextChar);

    return 0;
}
