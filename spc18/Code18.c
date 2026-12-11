#include <stdio.h>

int main() {
    // (a) First 10 Fibonacci numbers
    int t1 = 0, t2 = 1, next, i;
    printf("(a) First 10 Fibonacci numbers:\n    ");
    for (i = 1; i <= 10; i++) {
        printf("%d ", t1);
        next = t1 + t2;
        t1 = t2;
        t2 = next;
    }
    printf("\n\n");

    // (b) Sum of even numbers till N
    int n, evenSum = 0;
    printf("(b) Enter N for sum of even numbers: ");
    scanf("%d", &n);
    for (i = 2; i <= n; i += 2) {
        evenSum += i;
    }
    printf("    Sum of even numbers from 1 to %d = %d\n\n", n, evenSum);

    // (c) Demonstration of continue, break, and goto
    printf("(c) Jump statements demo (1 to 10):\n    ");
    for (i = 1; i <= 10; i++) {
        if (i == 3) {
            continue; // Skip 3
        }
        if (i == 7) {
            break;    // Stop loop at 7
        }
        printf("%d ", i);
    }
    printf("(skipped 3 via continue, stopped at 7 via break)\n");

    int trigger = 1;
    if (trigger == 1) {
        goto end_label;
    }
    printf("    This line is skipped by goto.\n");

end_label:
    printf("    Jumped cleanly to end_label using goto!\n");
    return 0;
}
