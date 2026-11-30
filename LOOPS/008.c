#include<stdio.h>
int main()
{
    int i,j,limit;
    char k='A';
    printf("Enter the number:");
    scanf("%d",&limit);
    for(i=1;i<=limit;i++)
    {
        for(j=1;j<=i;j++)
        {
            printf(" %c",k);
            k++;
        }
        printf("\n");
    }
    return 0;
}