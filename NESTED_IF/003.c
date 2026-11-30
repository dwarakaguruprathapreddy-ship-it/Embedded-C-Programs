#include<stdio.h>
int main()
{
    int i,j,lines,k=1;
    printf("Enter the lines:");
    scanf("%d",&lines);
    for(i=1;i<=lines;i++)
    {
        for(j=1;j<=i;j++)
        {
            printf(" %d",k);
            k++;
        }
        printf("\n");
    }
}