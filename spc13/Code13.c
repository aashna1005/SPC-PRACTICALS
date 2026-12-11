#include <stdio.h>

int main() {
    int num, temp, digit, count = 0, reverse = 0;

    printf("Enter an integer: ");
    scanf("%d", &num);

    temp = (num < 0) ? -num : num;

    if (temp == 0) {
        count = 1;
    } else {
        while (temp > 0) {
            digit = temp % 10;
            reverse = reverse * 10 + digit;
            count++;
            temp /= 10;
        }
    }

    if (num < 0) reverse = -reverse;

    printf("Original Number : %d\n", num);
    printf("Number of Digits: %d\n", count);
    printf("Reversed Number : %d\n", reverse);

    return 0;
}
