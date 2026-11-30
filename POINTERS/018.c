#include <stdio.h>

int third_largest(int [], int);

int main()
{
    int size, ret;
    
    //Read size from the user
    //printf("Enter the size of the array : ");
    scanf("%d", &size);
    
    int arr[size], i;
    //printf("Enter the elements into the array: ");
    //Read elements into the array
    for(i=0;i<size;i++)
    {
        scanf("%d",&arr[i]);
    }
    
    //funtion call
    ret = third_largest(arr, size);
    
    printf("Third largest element of the array is %d\n", ret);
}

int third_largest(int arr[],int size)
{
    int i,max1=arr[0], max2, max3;
    for(i=1;i<size;i++)
    {
        if(max1<arr[i])
        {
            max3=max2;
            max2=max1;
            max1=arr[i];
        }
        
        else if(max2<=arr[i] && max1 >arr[i])
        {
            max3=max2;
            max2=arr[i];
             
        }
        else if(max3 <= arr[i] && max1 > arr[i])
        {
            max3=arr[i];
        }
    }
    return max3;
}