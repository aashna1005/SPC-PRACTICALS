#include <stdio.h>

int main() {
    char c = 'A';
    short int s = 120;
    int i = -450;
    unsigned int ui = 450U;
    long int li = 123456L;
    float f = 12.5f;
    double d = 98.7654;

    printf("--- Sizes of Data Types (in bytes) ---\n");
    printf("char           : %zu byte(s)\n", sizeof(char));
    printf("short int      : %zu byte(s)\n", sizeof(short int));
    printf("int            : %zu byte(s)\n", sizeof(int));
    printf("unsigned int   : %zu byte(s)\n", sizeof(unsigned int));
    printf("long int       : %zu byte(s)\n", sizeof(long int));
    printf("float          : %zu byte(s)\n", sizeof(float));
    printf("double         : %zu byte(s)\n", sizeof(double));

    printf("\n--- Sample Values & Arithmetic ---\n");
    printf("char '%c' ASCII + 1 = %d ('%c')\n", c, c + 1, c + 1);
    printf("short + unsigned int: %d + %u = %u\n", s, ui, s + ui);
    printf("int + long int      : %d + %ld = %ld\n", i, li, i + li);
    printf("float * double      : %.2f * %.4lf = %.4lf\n", f, d, f * d);

    return 0;
}
