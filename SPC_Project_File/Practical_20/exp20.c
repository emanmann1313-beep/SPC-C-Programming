#include <stdio.h>
int prime(int n)
{
    int i;
    if(n<2) return 0;
    for(i=2;i<=n/i;i++)
        if(n%i==0) return 0;
    return 1;
}
long long fact(int n)
{
    long long f=1;
    int i;
    for(i=1;i<=n;i++) f*=i;
    return f;
}
void swap(int *a,int *b)
{
    int temp=*a;
    *a=*b;
    *b=temp;
}

int main()
{
    int n,a,b;
    printf("Enter n (0-20): ");
    scanf("%d",&n);
    if(n<0 || n>20) return 0;
    printf("Factorial = %lld\n",fact(n));
    printf("Prime status = %d\n",prime(n));
    printf("Enter two numbers: ");
    scanf("%d%d",&a,&b);
    swap(&a,&b);
    printf("After swap: %d %d\n",a,b);
    return 0;
}
