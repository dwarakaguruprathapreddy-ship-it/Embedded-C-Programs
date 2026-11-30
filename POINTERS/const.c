#include<stdio.h>
int main()
{
    // constant value means we cant do the derefence in address of a variable:
    int a=10;
    int b=66;

    int const *ptr =&a;

    ptr = &b;// we can chaNGE THE ADDRESS IN TO ANOTHER ADDRESS;

    printf("%d",*ptr);
}