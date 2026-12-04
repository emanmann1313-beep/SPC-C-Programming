#include <stdio.h>
#include <math.h>

int main()
{
    double u=10, a=2, t=5, b=16, c=3, p=12;
    printf("u=10, a=2, t=5, b=16, c=3, p=12\n");
    printf("V = %.2f\n", u+a*t);
    printf("S = %.2f\n", u*t+0.5*a*t*t);
    printf("T = %.2f\n", 2*a+sqrt(b)+9*c);
    printf("H = %.2f\n", sqrt(b*b+p*p));
    return 0;
}
