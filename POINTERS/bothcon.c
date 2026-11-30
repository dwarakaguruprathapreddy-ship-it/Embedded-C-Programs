#include<stdio.h>
int main()
{
    int a=10, b=90;
    int const *ptr =&a;
    int *const ptr=&a;

    // *ptr=45;
    ptr=&b;
    printf("%d %d",*ptr,ptr);
    return 0;
}