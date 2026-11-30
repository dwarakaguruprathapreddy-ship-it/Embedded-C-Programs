
#include<stdio.h>

void positive_fibonacci(int, int, int);

int main()
{
    int limit;
    
    printf("Enter the limit : ");
    scanf("%d", &limit);
    
    positive_fibonacci(limit, 0, 1);
}

void positive_fibonacci(int limit,int a,int b)
{
    if(limit>=0)
    {
        if(a<=limit)
        {
            printf("%d,",a);
            positive_fibonacci(limit,b,a+b);
        }
    }
    else
    {
        printf("Invalid input");
    }
    
}