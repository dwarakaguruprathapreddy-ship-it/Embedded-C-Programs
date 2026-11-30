#include <stdio.h>
int main()
{
    int num1;
    printf("Enter the score:");
    scanf("%d",&num1);
    if(num1>=90 && num1<=100)
    {
        printf("Your grade is A");
    }
    else if (num1>=80 && num1<=89)
    {
        printf("Your grade is B");
    }
    else if (num1>=70 && num1<=79)
    {
        printf("Your grade is C");
    }
    else if (num1>=60 && num1<=69)
    {
        printf("Your grade is D");
    }
    else 
    {
        printf("Your grade is F");
    }
    return 0;
}