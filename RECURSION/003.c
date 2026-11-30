#include<stdio.h>
int sum(int num);
int main()
{
    int num;
    printf("Enter the number : ");
    scanf("%d",&num);
    
    printf("Sum of the digits is %d",sum(num));
    return 0;
}

int sum(int num)
{
    if(num==0)
        return 0;
    else
    return (num%10)+sum(num/10);
}