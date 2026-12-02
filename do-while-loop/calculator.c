
#include <stdio.h>

int main()
{
    int a, b, choice;

    printf("Enter two numbers: ");
    scanf("%d %d", &a, &b);

    printf("\n1. Addition");
    printf("\n2. Subtraction");
    printf("\n3. Multiplication");
    printf("\n4. Division");

    printf("\nEnter your choice: ");
    scanf("%d", &choice);

    do
    {
        if(choice == 1)
            printf("Result = %d", a + b);

        else if(choice == 2)
            printf("Result = %d", a - b);

        else if(choice == 3)
            printf("Result = %d", a * b);

        else if(choice == 4)
        {
            if(b != 0)
                printf("Result = %d", a / b);
            else
                printf("Division by zero is not possible");
        }
        else
            printf("Invalid choice");

    } while(choice < 0);

    return 0;
}
