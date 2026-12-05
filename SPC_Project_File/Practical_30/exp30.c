#include <stdio.h>
#include <string.h>

int main()
{
    char a[100],b[50],c[100],temp;
    int choice,i,j;
    printf("Enter two words: ");
    scanf("%49s%49s",a,b);
    do
    {
        printf("1.Length 2.Copy 3.Join 4.Compare 5.Reverse 0.Exit\n");
        scanf("%d",&choice);
        switch(choice)
        {
            case 1: printf("Length=%zu\n",strlen(a)); break;
            case 2: strcpy(c,a); printf("Copy=%s\n",c); break;
            case 3: strcpy(c,a); strcat(c,b); printf("Join=%s\n",c); break;
            case 4: printf("Comparison=%d\n",strcmp(a,b)); break;
            case 5:
                strcpy(c,a);
                for(i=0,j=strlen(c)-1;i<j;i++,j--)
                { temp=c[i]; c[i]=c[j]; c[j]=temp; }
                printf("Reverse=%s\n",c); break;
            case 0: break;
            default: printf("Invalid choice\n");
        }
    } while(choice!=0);
    return 0;
}
