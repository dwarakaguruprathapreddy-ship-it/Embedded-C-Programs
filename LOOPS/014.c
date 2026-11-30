#include<stdio.h>
int main()
{
    int i,j,n,k;
   // printf("Enter n value:");
    scanf("%d",&n);
    
    for(i=1;i<=n;i++)
    {
        for(j=1;j<=n;j++)
        {
            if(i+j<=n)
            {
                printf(" ");
            }
            else
            {
                printf("*");
            }
        }
        for (k=i-1;k>0;k--)
        {
            printf("*");
        }
        printf("\n");
     
        
        
    }
    for (i=n-1;i>=1;i--)
    {
        for (j=1;j<=n;j++)
            
            if (i+j>n)
                printf("*");
                
            else 
                printf(" ");
        for (k=i-1;k>0;k--)
        {
            printf("*");
     
        }
        printf("\n");
    }
    return 0;
} 