#include <stdio.h>

int main()
{
    int a, b, c, max;
    float x = 7.8;
    char ch = 'A';
    printf("Enter three integers: ");
    scanf("%d%d%d", &a, &b, &c);
    max = (a > b) ? a : b;
    max = (max > c) ? max : c;
    printf("Maximum = %d\n", max);
    printf("Float to int = %d\n", (int)x);
    printf("Int to float = %.2f\n", (float)a);
    printf("Char to int = %d\n", (int)ch);
    printf("Int to char = %c\n", (char)66);
    return 0;
}
