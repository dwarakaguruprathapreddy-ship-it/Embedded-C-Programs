#include<stdio.h>
void func(int *ptr);
int main()
{
    int arr[5]={10,20,30,40,50};
    func(arr);
    return 0;
}
void func(int *ptr)
{
    int i;
    printf("ARRAY ELEMENTS:\n");
    for(i=0;i<5;i++)
    {
        printf(" %d\n",ptr[i]);
    }
    
}