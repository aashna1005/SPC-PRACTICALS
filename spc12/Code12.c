#include <stdio.h>
#include <math.h>

int main() {
    int num, temp, digits = 0, rem;
    int sum = 0;

    printf("Enter an integer: ");
    scanf("%d", &num);

    // Count total digits using for loop
    for (temp = num; temp != 0; temp /= 10) {
        digits++;
    }

    // Calculate sum of digits raised to power 'digits'
    for (temp = num; temp != 0; temp /= 10) {
        rem = temp % 10;
        int power = 1;
        for (int i = 0; i < digits; i++) {
            power *= rem;
        }
        sum += power;
    }

    if (sum == num && num >= 0) {
        printf("%d is an Armstrong number.\n", num);
    } else {
        printf("%d is NOT an Armstrong number.\n", num);
    }

    return 0;
}
