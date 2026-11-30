#include<stdio.h>
int main()
{
    int i,j,count,lines;
    char ch;
    printf("Enter the character:");
    scanf("%c",&ch);
    printf("Enter the lines:");
    scanf("%d",&lines);
    printf("Enter the count:");
    scanf("%d",&count);
    for(i=1;i<=lines;i++)
    {
        for(j=1;j<=count;j++)
        {
            printf("%c",ch);
        }
        printf("\n");
    }
    return 0;
}    