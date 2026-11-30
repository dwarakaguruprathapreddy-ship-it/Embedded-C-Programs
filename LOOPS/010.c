#include<stdio.h>
int main()
{
    int num;
    printf("Enter the number :");
    scanf("%d",&num);
    int rev=0;
    int temp=num;
    while(num>0)
    {
        rev=num%10+rev*10;
        num=num/10;
    }
    if(temp==rev)
    {
        printf("The Entered number is an palindrome.");
    }
    else
    {
        printf("The Entered number is not an palindrome.");
    }
    return 0;
   
    
}