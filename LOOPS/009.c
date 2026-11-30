#include<stdio.h>
int main()
{
    int base,expo,i,power=1;
    printf("Enter the base value:");
    scanf("%d",&base);
    printf("Enter the exponential value:");
    scanf("%d",&expo);
    
    for(i=0;i<=expo;i++)
    {
        printf(" %d",power);
        power=power*base;
    }
    return 0;
}