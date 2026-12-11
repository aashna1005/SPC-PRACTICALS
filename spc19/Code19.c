#include <stdio.h>

// User-defined function to check if a number is prime
int isPrime(int num) {
    if (num < 2) return 0;
    for (int i = 2; i * i <= num; i++) {
        if (num % i == 0)
            return 0;
    }
    return 1;
}

int main() {
    int low, high, count = 0;

    printf("Enter lower and upper interval: ");
    scanf("%d %d", &low, &high);

    printf("Prime numbers between %d and %d:\n", low, high);
    for (int i = low; i <= high; i++) {
        if (isPrime(i)) {
            printf("%d ", i);
            count++;
        }
    }
    printf("\nTotal primes found: %d\n", count);

    return 0;
}
