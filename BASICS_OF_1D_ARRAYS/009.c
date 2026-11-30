#include<stdio.h>
int main()
{
    int i,j,size;
    //printf("Enter the size:\n");
    scanf("%d",&size);
    
    
    printf("Enter array elements:");
    int arr[size];
    for(i=0;i<size;i++)
    {
        scanf("%d",&arr[i]);
    }
    printf("Elements before reversing:\n");
    
    for(i=0;i<size;i++)
    {
        printf("%d ",arr[i]);
    }
    
    int start=0,end=size-1,temp;
    while(start<end)
    {
        temp=arr[start];
        arr[start]=arr[end];
        arr[end]=temp;
        start++;
        end--;
    }
    printf("\nElements after reversing:\n");
    
    for(i=0;i<size;i++)
    {
        printf("%d ",arr[i]);
    }
    return 0;
}