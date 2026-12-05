#include <stdio.h>

int main()
{
    int a = 12, b = 5, c = a;
   
   printf("Arithmetic: %d %d %d %d %d\n", a+b,a-b,a*b,a/b,a%b);
   
   printf("Relational: %d %d %d %d %d %d\n",     a>b,a<b,a==b,a!=b,a>=b,a<=b);
   
  printf("Logical: %d %d %d\n", a&&b,a||b,!a);
    c += b;
    printf("Assignment +=: %d\n", c);
    c++;
    printf("Increment: %d\n", c);
    c--;
    printf("Decrement: %d\n", c);
    printf("Bitwise AND OR XOR: %d %d %d\n", a&b,a|b,a^b);
    printf("Complement: %d\n", ~a);
    printf("Shifts: %d %d\n", a<<1,a>>1);
    return 0;
}
