#include<stdio.h>
int main()
{
    int i,j,lines;
    printf("Enter the lines:");
    scanf("%d",&lines);
    
    for(i=1;i<=lines;i++)
    {
         char ch='A';
        for(j=1;j<=i;j++)
        {
            printf("%c",ch);
            ch++;
        }
        printf("\n");
    }
    return 0;
}