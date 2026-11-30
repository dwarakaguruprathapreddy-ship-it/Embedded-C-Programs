#include<stdio.h>
int main()
{
    int i,j,limit,k=1;
    //printf("Enter max lines:");
    scanf("%d",&limit);
    for (i=1;i<=limit;i++)
    {
        for(j=1;j<=i;j++)
        {
            printf(" %d",k);
            k++;
        }
        printf("\n");
    }
    return 0;
}