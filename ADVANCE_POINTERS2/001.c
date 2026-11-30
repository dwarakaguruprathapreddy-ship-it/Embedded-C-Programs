#include<stdio.h>
typedef int array[100]; // if we use double then it would be 100*8;
int main()
{
    array arr1;
    printf("%lu\n",sizeof(arr1));
    return 0;
}