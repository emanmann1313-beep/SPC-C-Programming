#include <stdio.h>
struct Distance { int feet,inch; };

int main()
{
    struct Distance a,b,c;
    printf("Enter first distance (feet inches): ");
    scanf("%d%d",&a.feet,&a.inch);
    printf("Enter second distance (feet inches): ");
    scanf("%d%d",&b.feet,&b.inch);
    c.feet=a.feet+b.feet;
    c.inch=a.inch+b.inch;
    c.feet+=c.inch/12;
    c.inch%=12;
    printf("Sum = %d feet %d inches\n",c.feet,c.inch);
    return 0;
}
