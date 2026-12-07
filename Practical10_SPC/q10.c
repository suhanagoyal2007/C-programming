
#include <stdio.h>

int main()
{
    int marks;
    char grade;

    // Taking marks as input
    printf("Enter your marks (0-100): ");
    scanf("%d", &marks);

    // Checking marks using if-else
    if (marks < 0 || marks > 100)
    {
        printf("Invalid marks! Please enter marks between 0 and 100.\n");
        return 0;
    }

    // Calculating grade using else-if ladder
    if (marks >= 90)
        grade = 'A';

    else if (marks >= 80)
        grade = 'B';

    else if (marks >= 70)
        grade = 'C';

    else if (marks >= 60)
        grade = 'D';

    else if (marks >= 40)
        grade = 'E';

    else
        grade = 'F';

    // Displaying grade
    printf("\nYour Marks = %d\n", marks);
    printf("Your Grade = %c\n", grade);

    // Displaying remarks using switch-case
    printf("Remarks: ");

    switch (grade)
    {
        case 'A':
            printf("Excellent! Keep it up.\n");
            break;

        case 'B':
            printf("Very Good! Well done.\n");
            break;

        case 'C':
            printf("Good! You can do better.\n");
            break;

        case 'D':
            printf("Satisfactory! Work harder.\n");
            break;

        case 'E':
            printf("Pass! Improve your performance.\n");
            break;

        case 'F':
            printf("Fail! More practice is needed.\n");
            break;

        default:
            printf("Invalid grade.\n");
    }

    return 0;
}
