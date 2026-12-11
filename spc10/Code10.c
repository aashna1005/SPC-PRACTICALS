#include <stdio.h>

int main() {
    float marks;
    char grade;

    printf("Enter marks (0 to 100): ");
    scanf("%f", &marks);

    if (marks < 0 || marks > 100) {
        printf("Invalid marks entered!\n");
        return 0;
    } else if (marks >= 90) {
        grade = 'A';
    } else if (marks >= 75) {
        grade = 'B';
    } else if (marks >= 60) {
        grade = 'C';
    } else if (marks >= 40) {
        grade = 'D';
    } else {
        grade = 'F';
    }

    printf("Assigned Grade: %c\n", grade);
    printf("Remark        : ");

    switch (grade) {
        case 'A': printf("Excellent Performance!\n"); break;
        case 'B': printf("Very Good Work!\n"); break;
        case 'C': printf("Good Effort, Keep Improving.\n"); break;
        case 'D': printf("Passed, Needs More Practice.\n"); break;
        case 'F': printf("Fail, Better Luck Next Time.\n"); break;
        default : printf("Invalid Grade.\n");
    }

    return 0;
}
