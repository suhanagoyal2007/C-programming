
#include <stdio.h>

int main()
{
    int a = 10, b = 5;
    int x = 10, y = 5;
    int p = 10;
    int n = 10;
    int m = 10;

    // Arithmetic Operators
    printf("===== ARITHMETIC OPERATORS =====\n");
    printf("Addition = %d\n", a + b);
    printf("Subtraction = %d\n", a - b);
    printf("Multiplication = %d\n", a * b);
    printf("Division = %d\n", a / b);
    printf("Modulus = %d\n", a % b);

    // Relational Operators
    printf("\n===== RELATIONAL OPERATORS =====\n");
    printf("a == b: %d\n", a == b);
    printf("a != b: %d\n", a != b);
    printf("a > b: %d\n", a > b);
    printf("a < b: %d\n", a < b);
    printf("a >= b: %d\n", a >= b);
    printf("a <= b: %d\n", a <= b);

    // Logical Operators
    printf("\n===== LOGICAL OPERATORS =====\n");
    printf("(a > b) && (a > 0): %d\n", (a > b) && (a > 0));
    printf("(a < b) || (a > 0): %d\n", (a < b) || (a > 0));
    printf("!(a > b): %d\n", !(a > b));

    // Assignment Operators
    printf("\n===== ASSIGNMENT OPERATORS =====\n");
    printf("Initial p = %d\n", p);

    p += 5;
    printf("After p += 5: %d\n", p);

    p -= 3;
    printf("After p -= 3: %d\n", p);

    p *= 2;
    printf("After p *= 2: %d\n", p);

    p /= 4;
    printf("After p /= 4: %d\n", p);

    p %= 3;
    printf("After p %%= 3: %d\n", p);

    // Increment and Decrement Operators
    printf("\n===== INCREMENT / DECREMENT =====\n");
    printf("Initial n = %d\n", n);
    printf("Pre-increment (++n): %d\n", ++n);
    printf("Post-increment (n++): %d\n", n++);
    printf("Value after post-increment: %d\n", n);
    printf("Pre-decrement (--n): %d\n", --n);
    printf("Post-decrement (n--): %d\n", n--);
    printf("Value after post-decrement: %d\n", n);

    // Bitwise Operators
    printf("\n===== BITWISE OPERATORS =====\n");
    printf("m & 5 = %d\n", m & y);
    printf("m | 5 = %d\n", m | y);
    printf("m ^ 5 = %d\n", m ^ y);
    printf("~m = %d\n", ~m);
    printf("m << 1 = %d\n", m << 1);
    printf("m >> 1 = %d\n", m >> 1);

    return 0;
}
