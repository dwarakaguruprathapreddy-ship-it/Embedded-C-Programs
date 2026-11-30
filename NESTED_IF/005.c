#include<stdio.h>
int main()
{
    int i,j,lines,k=1;
    printf("Enter the lines:");
    scanf("%d",&lines);

    for(i=0;i<=lines;i++)
    {
        char ch='A';
        for(j=1;j<=lines;j++)
        {
           
            if(i+j>lines)
            {
                printf(" %c",ch++);
            }
            else
            {
                printf("  ");
            }
        }
        printf("\n");
    }
    return 0;
}