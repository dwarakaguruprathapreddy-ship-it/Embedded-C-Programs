#include<stdio.h>
int main()
{
    int i, j, num, count=0;
    printf("Enter a limit: ");
    scanf("%d",&num);
   for(i=2;i<num;i++)
     {
         int count=0;
         
            for(j=2;j*j<=i;j++)
            {
     
                if(i%j==0)
                 {
                  count=1;
                 } 
            }
                 
                if(count==0)
                  printf("%d, ",i);
     }
     return 0;
    
}