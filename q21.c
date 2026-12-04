#include <stdio.h>

// Global variable
int x = 100;

// Auto variable
void autoDemo()
{
    auto int a = 10;
    a++;
    printf("Auto variable = %d\n", a);
}

// Static variable
void staticDemo()
{
    static int count = 0;
    count++;
    printf("Static variable = %d\n", count);
}

// Register variable
void registerDemo()
{
    register int i;

    for(i = 1; i <= 5; i++)
    {
        printf("%d ", i);
    }
    printf("\n");
}

// Extern variable
void externDemo()
{
    extern int x;
    printf("Extern variable = %d\n", x);
}

int main()
{
    printf("Auto Storage Class:\n");
    autoDemo();

    printf("\nStatic Storage Class:\n");
    staticDemo();
    staticDemo();
    staticDemo();

    printf("\nRegister Storage Class:\n");
    registerDemo();

    printf("\nExtern Storage Class:\n");
    externDemo();

    return 0;
}