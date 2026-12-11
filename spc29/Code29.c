#include <stdio.h>

struct Employee {
    int id;
    char name[40];       // Array within structure (string)
    float salary[3];     // Array within structure (3 months' salary)
};

int main() {
    struct Employee emp[5]; // Array of structures (5 employees)
    int i, j;

    for (i = 0; i < 5; i++) {
        printf("Enter Employee %d (ID Name Sal1 Sal2 Sal3): ", i + 1);
        scanf("%d %s %f %f %f", &emp[i].id, emp[i].name,
              &emp[i].salary[0], &emp[i].salary[1], &emp[i].salary[2]);
    }

    printf("\n==================== EMPLOYEE REPORT ====================\n");
    printf("%-6s %-12s %-9s %-9s %-9s %-10s\n",
           "ID", "Name", "Month1", "Month2", "Month3", "Total");
    printf("---------------------------------------------------------\n");
    for (i = 0; i < 5; i++) {
        float total = 0;
        for (j = 0; j < 3; j++) total += emp[i].salary[j];
        printf("%-6d %-12s %-9.1f %-9.1f %-9.1f %-10.1f\n",
               emp[i].id, emp[i].name,
               emp[i].salary[0], emp[i].salary[1], emp[i].salary[2], total);
    }
    printf("=========================================================\n");

    return 0;
}
