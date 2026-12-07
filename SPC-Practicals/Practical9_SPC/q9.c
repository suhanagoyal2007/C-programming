
#include <stdio.h>
#include <math.h>

int main()
{
    float u, a, t, b, c, p;
    float V, S, T, H;

    // Taking input from user
    printf("Enter initial velocity (u): ");
    scanf("%f", &u);

    printf("Enter acceleration (a): ");
    scanf("%f", &a);

    printf("Enter time (t): ");
    scanf("%f", &t);

    printf("Enter value of b: ");
    scanf("%f", &b);

    printf("Enter value of c: ");
    scanf("%f", &c);

    printf("Enter value of p: ");
    scanf("%f", &p);

    // Evaluating equation (i)
    V = u + a * t;

    // Evaluating equation (ii)
    S = u * t + 0.5 * a * pow(t, 2);

    // Evaluating equation (iii)
    T = 2 * a + sqrt(b) + 9 * c;

    // Evaluating equation (iv)
    H = sqrt(pow(b, 2) + pow(p, 2));

    // Displaying results
    printf("\n===== RESULTS =====\n");

    printf("V = u + at = %.2f\n", V);
    printf("S = ut + 1/2at^2 = %.2f\n", S);
    printf("T = 2a + sqrt(b) + 9c = %.2f\n", T);
    printf("H = sqrt(b^2 + p^2) = %.2f\n", H);

    return 0;
}
