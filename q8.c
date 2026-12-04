
#include <stdio.h>

int main()
{
    // Declaring three integer numbers
    int a = 25, b = 45, c = 35;
    int max;

    // Finding maximum using ternary operator
    max = (a > b) ? ((a > c) ? a : c) : ((b > c) ? b : c);

    printf("===== MAXIMUM OF THREE NUMBERS =====\n");
    printf("First Number = %d\n", a);
    printf("Second Number = %d\n", b);
    printf("Third Number = %d\n", c);
    printf("Maximum Number = %d\n", max);

    // Type casting between int and float
    printf("\n===== INT TO FLOAT =====\n");
    int num = 10;
    float f = (float)num;
    printf("Integer Value = %d\n", num);
    printf("Float Value = %.2f\n", f);

    // Type casting between float and int
    printf("\n===== FLOAT TO INT =====\n");
    float decimal = 15.75;
    int integer = (int)decimal;
    printf("Float Value = %.2f\n", decimal);
    printf("Integer Value = %d\n", integer);

    // Type casting between int and char
    printf("\n===== INT TO CHAR =====\n");
    int ascii = 65;
    char ch = (char)ascii;
    printf("Integer Value = %d\n", ascii);
    printf("Character Value = %c\n", ch);

    // Type casting between char and int
    printf("\n===== CHAR TO INT =====\n");
    char letter = 'B';
    int value = (int)letter;
    printf("Character Value = %c\n", letter);
    printf("Integer (ASCII) Value = %d\n", value);

    return 0;
}
