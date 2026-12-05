#include <stdio.h>
int prime(int n)
{
    int i;
    if(n<2) return 0;
    for(i=2;i<=n/i;i++)
        if(n%i==0) return 0;
    return 1;
}

int main()
{
    int a,b,i;
    printf("Enter interval: ");
    scanf("%d%d",&a,&b);
    printf("Prime numbers: ");
    for(i=a;i<=b;i++)
        if(prime(i)) printf("%d ",i);
    printf("\n");
    return 0;
}
