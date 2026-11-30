#include<stdio.h>
int main()
{
    int size;
    printf("Enter the size of array:");
    scanf("%d",&size);
    
    
    int arr[size],i;
    printf("Enter size elements:");
    
    
    for(i=0;i<size;i++)
    {
        scanf("%d",&arr[i]);
    }
    
    
    for(i=0;i<size;i++)
    {
        printf("%d\t",arr[i]);
    }
    
    return 0;
    
}