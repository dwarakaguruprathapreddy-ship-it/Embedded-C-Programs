#include<stdio.h>
int main()
{
    int a=10, b=20;
    int * const ptr = &a;

    *ptr = 60;
    // ptr = &b;
    printf("%d",*ptr);
    return 0;

}