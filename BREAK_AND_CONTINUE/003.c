#include <stdio.h>

int main()
{
    //Write logic to check the given number is prime or not
    int i,num,count=0;
   // printf("Enter the number:");
    scanf("%d",&num);
    if(num<0)
    {
        printf("Invalid input");
        
    }
    else if(num>0)
    {
        for(i=2;i*i<=num;i++)
        {
            if(num%i==0)
            {
                count++;
                break;
            }
        
        }
        if(count==0)
        {
            printf("%d is a prime number",num);
        }
        else
        {
            printf("%d is not a prime number",num);
        }
    }  
    return 0;
}