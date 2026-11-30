#include <stdio.h>
int main()
{
    int num1;   
    printf("Enter a number:");
    scanf("%d",&num1);
    
    if(num1>=50 && num1<=100)
    {
        printf("%d is in range",num1);
    }
    else
    {
        printf("%d is not in range",num1);
    }
    return 0;
}