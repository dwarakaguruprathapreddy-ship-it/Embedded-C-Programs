#include <stdio.h>
int main()
{
    int num1,num2,largest;
    printf("enter 2 numbers:");
    scanf("%d%d",&num1,&num2);
    if (num1>num2)
    {
        largest=num1;
    }
    else
    {
        largest=num2;
    }
    printf("largest is %d",largest);
    return 0;
}