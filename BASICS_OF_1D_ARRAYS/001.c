#include<stdio.h>
int main()
{
    
    int arr[5]={10,20,30,40,50};
    
    int i;
    for(i=0;i<2;i++)
    {
        printf("%d\t",arr[i]);
        
    }
    for(i=4;i>=4;i--)
    {
        printf("%d\t",arr[i]);
    }
    arr[3]=99;
    printf("%d",arr[3]);
    return 0;
   
}