#include <stdio.h>

// Global variable referenced using extern
int externVar = 50;

void demonstrateStaticAuto() {
    auto int autoCount = 0;     // Re-initialized every call
    static int staticCount = 0; // Persists across calls
    autoCount++;
    staticCount++;
    printf("  autoCount = %d, staticCount = %d\n", autoCount, staticCount);
}

int main() {
    extern int externVar;       // Refers to global externVar
    register int i;             // Hint to store loop counter in CPU register
    int sum = 0;

    printf("1. extern variable value: %d\n\n", externVar);

    printf("2. auto vs static across 3 function calls:\n");
    for (i = 1; i <= 3; i++) {
        demonstrateStaticAuto();
        sum += i;
    }

    printf("\n3. register loop variable sum (1+2+3) = %d\n", sum);
    return 0;
}
