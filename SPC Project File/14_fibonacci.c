#include <stdio.h>

int main()
{
    int n, i;
    long long a=0, b=1, c;
    printf("Enter number of terms (1-90): ");
    scanf("%d", &n);
    if(n<1 || n>90) return 0;
    for(i=0; i<n; i++)
    {
        printf("%lld ", a);
        c=a+b;
        a=b;
        b=c;
    }
    printf("\n");
    return 0;
}
