#include <stdio.h>

struct Student {
    int rollNo;
    char name[50];
    float marks;
};

int main() {
    int n, i;
    struct Student s[20];

    printf("Enter number of students: ");
    scanf("%d", &n);

    for (i = 0; i < n; i++) {
        printf("\nEnter details for Student %d:\n", i + 1);
        printf("  Roll No : ");
        scanf("%d", &s[i].rollNo);
        printf("  Name    : ");
        scanf(" %[^\n]", s[i].name);
        printf("  Marks   : ");
        scanf("%f", &s[i].marks);
    }

    printf("\n================ STUDENT RECORDS ================\n");
    printf("%-10s %-22s %-10s\n", "Roll No", "Name", "Marks");
    printf("-------------------------------------------------\n");
    for (i = 0; i < n; i++) {
        printf("%-10d %-22s %.2f\n", s[i].rollNo, s[i].name, s[i].marks);
    }
    printf("=================================================\n");

    return 0;
}
