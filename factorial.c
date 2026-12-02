
#include <stdio.h>

int main()
{
    int num, i = 1, fact = 1;

    printf("Enter a number: ");
    scanf("%d", &num);

    if(num >= 0)
    {
        do
        {
            fact = fact * i;
            i++;

        } while(i <= num);
        
        printf("Factorial = %d", fact);
    }
    else
    {
        printf("Factorial not possible");
    }

    return 0;
}
