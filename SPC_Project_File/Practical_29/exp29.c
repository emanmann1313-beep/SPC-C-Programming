#include <stdio.h>
struct Employee { int id; char name[30]; float salary[3]; };

int main()

{
    struct Employee e[5];
    int i,j;
    for(i=0;i<5;i++)
    {
        printf("Enter ID, name and 3 salaries: ");
        scanf("%d%29s",&e[i].id,e[i].name);
        for(j=0;j<3;j++) scanf("%f",&e[i].salary[j]);
    }
    printf("ID Name Salaries\n");
    for(i=0;i<5;i++)
    {
        printf("%d %s ",e[i].id,e[i].name);
        for(j=0;j<3;j++) printf("%.0f ",e[i].salary[j]);
        printf("\n");
    }

    return 0;

}
