#include <stdio.h>

int is_prime(int);

int main()
{
    int num;
    //printf("Enter a number: ");
    scanf("%d",&num);
    
    if(num>0)
    {
    
        if(is_prime(num))
        {
            printf("%d is a prime number",num);
        }
        else
        {
            printf("%d is not a prime number",num);
        }
    }
    else 
    {
        printf("Invalid input");
    }
    return 0;
}

int is_prime(int num)

{
     if(num>0) 
    {
        int i,count=0;
        for(i=2;i*i<=num;i++)
        {
            if(num%i==0)
            {
                return 0;
            }
            
        }
        return 1;
    }
    
    
   
    
}