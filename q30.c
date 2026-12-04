#include <stdio.h>
#include <string.h>

int main()
{
    char str1[100], str2[100], temp[100];
    int choice, result, i, len;

    do
    {
        printf("\n----- STRING FUNCTIONS MENU -----\n");
        printf("1. Find Length (strlen)\n");
        printf("2. Concatenate Strings (strcat)\n");
        printf("3. Copy String (strcpy)\n");
        printf("4. Compare Strings (strcmp)\n");
        printf("5. Reverse String (strrev)\n");
        printf("6. Exit\n");

        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch(choice)
        {
            case 1:
                printf("Enter a string: ");
                scanf(" %99[^\n]", str1);

                printf("Length of string = %d", (int)strlen(str1));
                break;

            case 2:
                printf("Enter first string: ");
                scanf(" %49[^\n]", str1);

                printf("Enter second string: ");
                scanf(" %49[^\n]", str2);

                strcat(str1, str2);

                printf("Concatenated string = %s", str1);
                break;

            case 3:
                printf("Enter a string: ");
                scanf(" %99[^\n]", str1);

                strcpy(temp, str1);

                printf("Copied string = %s", temp);
                break;

            case 4:
                printf("Enter first string: ");
                scanf(" %99[^\n]", str1);

                printf("Enter second string: ");
                scanf(" %99[^\n]", str2);

                result = strcmp(str1, str2);

                if(result == 0)
                    printf("Both strings are equal.");
                else if(result < 0)
                    printf("First string is smaller.");
                else
                    printf("First string is greater.");

                break;

            case 5:
                printf("Enter a string: ");
                scanf(" %99[^\n]", str1);

                len = strlen(str1);

                for(i = 0; i < len / 2; i++)
                {
                    char ch = str1[i];
                    str1[i] = str1[len - 1 - i];
                    str1[len - 1 - i] = ch;
                }

                printf("Reversed string = %s", str1);
                break;

            case 6:
                printf("Exiting program...");
                break;

            default:
                printf("Invalid choice! Please try again.");
        }

    } while(choice != 6);

    return 0;
}