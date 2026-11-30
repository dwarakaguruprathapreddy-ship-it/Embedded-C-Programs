#include<stdio.h>
int main()
{
    int n,i,power=1;
    printf(" ");
    scanf("%d",&n);
    int n2=2;
    if(n>=0)
    {
        for(i=1;i<=n;i++)
        {
            printf(" %d",power);
            power=power*n2;
            
            
        }
        
    } 
    else
    {
        printf("Error : Number should be an positive number.");
    }
    return 0;
}