#include<stdio.h>
int main()
{
    int i,j,lines,k=1;
    printf("Enter the lines:");
    scanf("%d",&lines);
    for(i=1;i<=lines;i++)
    {
        char ch='a';
        for(j=1;j<=i;j++)
        {
            printf(" %c",ch++);
        }
        printf("\n");
    }
    return 0;
}