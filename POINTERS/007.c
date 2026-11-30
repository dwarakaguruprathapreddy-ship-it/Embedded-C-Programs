#include<stdio.h>
int main()
{
    int arr[5]={10,20,30,40,50};
    int *ptr=arr;
    int i;
    printf("Output: Array's elements are : \n");
    for(i=0;i<5;i++)
    {
    printf("%d\n",*ptr);
    ptr++;
    }
    return 0;
    
}