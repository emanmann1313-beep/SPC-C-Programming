#include <stdio.h>

int main()
{
    int n, temp, digits=0, d, i;
    long long sum=0, power;
    
    printf("Enter a non-negative number: ");
    scanf("%d", &n);
    if(n < 0) return 0;
   
    for(temp=n; temp>0; temp/=10) digits++;
    if(n==0) digits=1;
    for(temp=n; temp>0; temp/=10)
    {
        d=temp%10;
        power=1;
        for(i=0; i<digits; i++) power*=d;
        sum+=power;
    }

    if(sum==n) printf("Armstrong number\n");
    else printf("Not an Armstrong number\n");
    return 0;
}
