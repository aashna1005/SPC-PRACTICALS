#include <stdio.h>

int main() {
    char ch;
    int num;

    // Part (i): Vowel or Consonant using switch-case
    printf("(i) Enter an alphabet: ");
    scanf(" %c", &ch);

    switch (ch) {
        case 'a': case 'e': case 'i': case 'o': case 'u':
        case 'A': case 'E': case 'I': case 'O': case 'U':
            printf("'%c' is a Vowel.\n", ch);
            break;
        default:
            if ((ch >= 'a' && ch <= 'z') || (ch >= 'A' && ch <= 'Z'))
                printf("'%c' is a Consonant.\n", ch);
            else
                printf("'%c' is not an alphabet.\n", ch);
    }

    // Part (ii): Positive, Negative, or Zero using switch-case
    printf("\n(ii) Enter an integer: ");
    scanf("%d", &num);

    switch ((num > 0) - (num < 0)) {
        case 1:
            printf("%d is Positive.\n", num);
            break;
        case -1:
            printf("%d is Negative.\n", num);
            break;
        case 0:
            printf("The number is Zero.\n");
            break;
    }

    return 0;
}
