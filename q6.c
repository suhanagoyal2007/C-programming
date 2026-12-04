
#include <stdio.h>

int main()
{
    // Declaring different data types
    int a = 20, b = 10;
    float f = 12.5;
    double d = 25.6789;
    char ch = 'A';

    // Declaring variables with type modifiers
    short int s = 100;
    long int l = 100000;
    unsigned int u = 500;
    signed int si = -200;

    // Displaying variable values
    printf("===== DATA TYPES =====\n");
    printf("Integer = %d\n", a);
    printf("Float = %.2f\n", f);
    printf("Double = %.4lf\n", d);
    printf("Character = %c\n", ch);

    // Displaying type modifier values
    printf("\n===== TYPE MODIFIERS =====\n");
    printf("Short Integer = %hd\n", s);
    printf("Long Integer = %ld\n", l);
    printf("Unsigned Integer = %u\n", u);
    printf("Signed Integer = %d\n", si);

    // Displaying memory sizes
    printf("\n===== SIZE OF DATA TYPES =====\n");
    printf("Size of int = %zu bytes\n", sizeof(a));
    printf("Size of float = %zu bytes\n", sizeof(f));
    printf("Size of double = %zu bytes\n", sizeof(d));
    printf("Size of char = %zu byte\n", sizeof(ch));
    printf("Size of short int = %zu bytes\n", sizeof(s));
    printf("Size of long int = %zu bytes\n", sizeof(l));
    printf("Size of unsigned int = %zu bytes\n", sizeof(u));

    // Performing arithmetic operations
    printf("\n===== ARITHMETIC OPERATIONS =====\n");
    printf("Addition = %d\n", a + b);
    printf("Subtraction = %d\n", a - b);
    printf("Multiplication = %d\n", a * b);
    printf("Division = %d\n", a / b);
    printf("Modulus = %d\n", a % b);

    return 0;
}
