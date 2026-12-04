#include <stdio.h>
#define PI 3.14159

int main()
{
    // Calculate area using a symbolic constant
    float r = 5;
    printf("Radius = %.2f\n", r);
    printf("Area = %.2f\n", PI * r * r);
    // printf("This line is not executed\n");
    return 0;
}
