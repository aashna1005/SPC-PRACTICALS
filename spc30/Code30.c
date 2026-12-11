#include <stdio.h>
#include <string.h>

// Portable fallback for strrev() on Linux/POSIX GCC (built-in on MinGW/Windows)
#if !defined(_WIN32)
char *strrev(char *str) {
    int i = 0, j = (int)strlen(str) - 1;
    while (i < j) {
        char tmp = str[i];
        str[i] = str[j];
        str[j] = tmp;
        i++;
        j--;
    }
    return str;
}
#endif

int main() {
    char s1[100], s2[100], temp[100];
    int choice;

    printf("Enter first string : ");
    scanf(" %[^\n]", s1);
    printf("Enter second string: ");
    scanf(" %[^\n]", s2);

    printf("\n--- String Functions Menu ---\n");
    printf("1. strlen  2. strcpy  3. strcat  4. strcmp  5. strrev  6. Exit\n");

    do {
        printf("\nEnter your choice (1-6): ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                printf("Length of \"%s\" = %zu, \"%s\" = %zu\n",
                       s1, strlen(s1), s2, strlen(s2));
                break;
            case 2:
                strcpy(temp, s1);
                printf("Copied string (temp) = \"%s\"\n", temp);
                break;
            case 3:
                strcpy(temp, s1);
                strcat(temp, " ");
                strcat(temp, s2);
                printf("Concatenated string  = \"%s\"\n", temp);
                break;
            case 4: {
                int cmp = strcmp(s1, s2);
                if (cmp == 0)
                    printf("Strings are EQUAL.\n");
                else if (cmp < 0)
                    printf("\"%s\" comes BEFORE \"%s\".\n", s1, s2);
                else
                    printf("\"%s\" comes AFTER \"%s\".\n", s1, s2);
                break;
            }
            case 5:
                strcpy(temp, s1);
                printf("Reversed \"%s\" = \"%s\"\n", s1, strrev(temp));
                break;
            case 6:
                printf("Exiting menu. Goodbye!\n");
                break;
            default:
                printf("Invalid choice! Try again.\n");
        }
    } while (choice != 6);

    return 0;
}
