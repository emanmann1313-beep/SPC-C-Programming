#include <stdio.h>
struct Complex { float real,imag; };

int main()
{
    struct Complex a,b,c;
    printf("Enter first real and imaginary parts: ");
    scanf("%f%f",&a.real,&a.imag);
    printf("Enter second real and imaginary parts: ");
    scanf("%f%f",&b.real,&b.imag);
    c.real=a.real+b.real;
    c.imag=a.imag+b.imag;
    printf("Sum = %.2f %+.2fi\n",c.real,c.imag);
    return 0;
}
