
#include <stdio.h>      // Preprocessor directive

#define PI 3.14         // Defining a constant macro
#define RADIUS 5        // Defining radius

int main()
{
    // Calculate the area of a circle
    float area;

    area = PI * RADIUS * RADIUS;

    /* Display the values and result.
       This is a multi-line comment. */

    printf("Value of PI = %.2f\n", PI);
    printf("Radius = %d\n", RADIUS);
    printf("Area of Circle = %.2f\n", area);

    return 0;
}
