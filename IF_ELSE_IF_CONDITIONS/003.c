#include <stdio.h>
int main()
{
    int num1,num2,num3,Largest;
    printf("Enter three numbers:");
    scanf("%d %d %d",&num1,&num2,&num3);
    if(num1>num2 && num1>num3)
    {
        Largest=num1;
    }
    else if(num2>num3)
    {
        Largest=num2;
    }
    else
    {
        Largest=num3;
    }
    printf("Largest is %d",Largest);
    return 0;
}