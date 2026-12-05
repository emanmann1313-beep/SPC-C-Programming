#include <stdio.h>

int main()
{
    int a=0,b=1,c,i,n,sum=0;
    printf("First 10 Fibonacci numbers:\n");
    for(i=0;i<10;i++)
    {
        printf("%d ",a); c=a+b; a=b; b=c;
    }
    printf("\nEnter N: ");
    scanf("%d",&n);
    for(i=2;i<=n;i+=2) sum+=i;
    printf("Sum of even numbers = %d\n",sum);
    printf("Loop control demonstration:\n");
    for(i=1;i<=10;i++)
    {
        if(i==2) continue;
        if(i==5) break;
        printf("%d ",i);
    }
    printf("\n");
    i=1;
    repeat:
    printf("goto: %d\n",i);
    i++;
    if(i<=3) goto repeat;
    return 0;
}
