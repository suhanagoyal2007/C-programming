
#include <stdio.h>

// Global variable
int globalNumber = 100;

int main()
{
    // Declaring variables of different data types
    int age = 20;
    float marks = 89.5;
    char grade = 'A';

    // Declaring constants
    const float PI = 3.14;
    const int YEAR = 2026;

    // Local variable
    int localNumber = 50;

    // Displaying variable values
    printf("===== VARIABLE DETAILS =====\n");

    printf("Age = %d\n", age);
    printf("Marks = %.2f\n", marks);
    printf("Grade = %c\n", grade);

    // Displaying constant values
    printf("\n===== CONSTANT DETAILS =====\n");

    printf("Value of PI = %.2f\n", PI);
    printf("Year = %d\n", YEAR);

    // Displaying scope variables
    printf("\n===== VARIABLE SCOPE =====\n");

    printf("Global Number = %d\n", globalNumber);
    printf("Local Number = %d\n", localNumber);

    return 0;
}
