
#include <stdio.h>

int main()
/*{
    int a = 0, b = 1, c, i;

    printf("First 10 Fibonacci numbers:\n");

    for(i = 1; i <= 10; i++)
    {
        printf("%d ", a);

        c = a + b;
        a = b;
        b = c;
    }

    return 0;
}*/




/*{
    int n, i, sum = 0;

    printf("Enter the value of N: ");
    scanf("%d", &n);

    for(i = 1; i <= n; i++)
    {
        if(i % 2 == 0)
        {
            sum = sum + i;
        }
    }

    printf("Sum of even numbers = %d", sum);

    return 0;
}*/



{
    int i;

    printf("Using continue:\n");

    for(i = 1; i <= 5; i++)
    {
        if(i == 3)
            continue;

        printf("%d ", i);
    }

    printf("\n\nUsing break:\n");

    for(i = 1; i <= 5; i++)
    {
        if(i == 4)
            break;

        printf("%d ", i);
    }

    printf("\n\nUsing goto:\n");

    i = 1;

start:
    if(i <= 5)
    {
        printf("%d ", i);
        i++;
        goto start;
    }

    return 0;
}
