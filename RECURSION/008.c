#include <stdio.h>

void negative_fibonacci(int, int, int);

int main()
{
    int limit;
    
    //printf("Enter the limit : ");
    scanf("%d", &limit);
    if (limit > 0)
    {
        printf("Invalid input");
    }
    else
    
    negative_fibonacci(limit, 0, 1);
}

void negative_fibonacci(int limit,int a,int b)
{
    if(a < limit)
    {
        return ;
    }
        if(a > -limit)
        {
            return;
        }

            printf("%d, ",a);
            negative_fibonacci(limit,b,a-b);
    
    
}