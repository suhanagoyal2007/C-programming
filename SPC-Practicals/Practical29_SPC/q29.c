#include <stdio.h>

// Structure using array within structure
struct Employee
{
    int id[5];
    char name[5][50];
    float salary[5];
};

int main()
{
    // Array of structures
    struct Employee emp[1];

    int i;

    // Input employee details
    printf("Enter details of five employees:\n");

    for(i = 0; i < 5; i++)
    {
        printf("\nEmployee %d\n", i + 1);

        printf("Enter Employee ID: ");
        scanf("%d", &emp[0].id[i]);

        printf("Enter Employee Name: ");
        scanf(" %49[^\n]", emp[0].name[i]);

        printf("Enter Employee Salary: ");
        scanf("%f", &emp[0].salary[i]);
    }

    // Display employee details
    printf("\n------ Employee Information ------\n");

    for(i = 0; i < 5; i++)
    {
        printf("\nEmployee %d\n", i + 1);

        printf("ID: %d\n", emp[0].id[i]);
        printf("Name: %s\n", emp[0].name[i]);
        printf("Salary: %.2f\n", emp[0].salary[i]);
    }

    return 0;
}