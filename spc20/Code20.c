#include <stdio.h>

long long factorial(int n) {
    long long fact = 1;
    for (int i = 2; i <= n; i++)
        fact *= i;
    return fact;
}

int isPrime(int n) {
    if (n < 2) return 0;
    for (int i = 2; i * i <= n; i++) {
        if (n % i == 0) return 0;
    }
    return 1;
}

void swap(int *x, int *y) {
    int temp = *x;
    *x = *y;
    *y = temp;
}

int main() {
    int fNum, pNum, a, b;

    printf("(a) Enter number for factorial: ");
    scanf("%d", &fNum);
    printf("    Factorial of %d = %lld\n\n", fNum, factorial(fNum));

    printf("(b) Enter number to check prime: ");
    scanf("%d", &pNum);
    printf("    %d is %s\n\n", pNum, isPrime(pNum) ? "a Prime number." : "NOT a Prime number.");

    printf("(c) Enter two numbers to swap: ");
    scanf("%d %d", &a, &b);
    printf("    Before Swap: a = %d, b = %d\n", a, b);
    swap(&a, &b);
    printf("    After Swap : a = %d, b = %d\n", a, b);

    return 0;
}
