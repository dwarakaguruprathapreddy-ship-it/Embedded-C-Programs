#include<stdio.h>
int main()
{
    int number;
    int num1=0;
    int num2=1;
    int sum=0;
    
    printf(" ");
    scanf("%d",&number);
    if(number<0)
    {
        printf("Invalid input");
    }
    else if (number==0)
    {
        printf("0");
    }
    else
    {
        while(num1<=number)
        {
           printf(" %d",num1);
            sum=num1+num2;
            num1=num2;
            num2=sum;
        }
    }
    return 0;
}