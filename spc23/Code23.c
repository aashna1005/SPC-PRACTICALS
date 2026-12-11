#include <stdio.h>

int main() {
    int n, i, j, found = 0;
    int arr[50], visited[50] = {0};

    printf("Enter number of elements: ");
    scanf("%d", &n);

    printf("Enter %d integers: ", n);
    for (i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    printf("\nDuplicate elements in the array:\n");
    for (i = 0; i < n; i++) {
        if (visited[i]) continue;

        int count = 1;
        for (j = i + 1; j < n; j++) {
            if (arr[i] == arr[j]) {
                visited[j] = 1;
                count++;
            }
        }
        if (count > 1) {
            printf("  %d (appears %d times)\n", arr[i], count);
            found = 1;
        }
    }

    if (!found) {
        printf("  No duplicate elements found.\n");
    }

    return 0;
}
