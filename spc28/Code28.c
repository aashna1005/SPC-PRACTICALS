#include <stdio.h>

struct Complex {
    float real;
    float imag;
};

struct Complex addComplex(struct Complex c1, struct Complex c2) {
    struct Complex res;
    res.real = c1.real + c2.real;
    res.imag = c1.imag + c2.imag;
    return res;
}

int main() {
    struct Complex c1, c2, result;

    printf("Enter 1st complex number (real imag): ");
    scanf("%f %f", &c1.real, &c1.imag);

    printf("Enter 2nd complex number (real imag): ");
    scanf("%f %f", &c2.real, &c2.imag);

    result = addComplex(c1, c2);

    printf("\n1st Complex Number: %.2f + %.2fi\n", c1.real, c1.imag);
    printf("2nd Complex Number: %.2f + %.2fi\n", c2.real, c2.imag);
    printf("Sum               : %.2f + %.2fi\n", result.real, result.imag);

    return 0;
}
