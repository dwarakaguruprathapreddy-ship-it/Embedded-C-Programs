#include<stdio.h>
int main()
{
    int i,j,limit;
    printf("ENTER the lines:");
    scanf("%d",&limit);
    for(i=1;i<=limit;i++)
    {
        for(j=1;j<=limit;j++)
        {
            printf(" %d",j);
        }
        printf("\n");
    }
    return 0;
}