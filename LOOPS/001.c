#include<stdio.h>
int main()
{
    int num;
    printf(" ");
    scanf("%d",&num);
    if (num>=0)
    {
        int temp=num;
        int rev=0;
        
        while(num>0)
    {
        rev=num%10+rev*10;
        num=num/10;
    }
        printf("Reversed number is %d",rev);
    }
    else 
    {
        printf("Please enter a positive integer");
    }
    return 0;
    
}