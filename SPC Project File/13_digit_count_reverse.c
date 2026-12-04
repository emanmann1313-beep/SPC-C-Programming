#include <stdio.h>

int main()
{
    int n, d, count=0;
    long long rev=0;
    printf("Enter a non-negative number: ");
    scanf("%d", &n);
    if(n<0) return 0;
    do
    {
        d=n%10;
        rev=rev*10+d;
        count++;
        n=n/10;
    } while(n>0);
    printf("Digits = %d\nReverse = %lld\n", count, rev);
    return 0;
}
