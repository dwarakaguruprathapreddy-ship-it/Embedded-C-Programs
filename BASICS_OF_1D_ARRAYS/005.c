#include<stdio.h>
int main()
{
    int size;
    
    printf("Enter the size:");
    scanf("%d",&size);
    
    
    printf("Enter array elements:");
    
    int arr[size],i,even_count=0,odd_count=0;
    for(i=0;i<size;i++)
    {
        scanf("%d",&arr[i]);
        if(arr[i]%2==0)
        {
            even_count++;
        }
        else
        {
            odd_count++;
        }
    }
    printf("Even count:%d\n",even_count);
    printf("Odd count:%d",odd_count);
}