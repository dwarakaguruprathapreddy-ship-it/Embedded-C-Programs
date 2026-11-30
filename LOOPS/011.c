#include<stdio.h>
int main()
{
    int i,j,k,limit;
    //printf("Enter n:");
    scanf("%d",&limit);
    for(i=1;i<=limit;i++)
    {
        for(j=1;j<=limit;j++)
        {
            if(i+j>limit)
            {
                printf("*");
            }
            else
            {
                printf(" ");
            }
           
        }
        for(k=i-1;k>0;k--)
        {
            printf("*");
        }
        printf("\n");
        
    }
    
    return 0;
}