#include<stdio.h>
int main()
{
    int size;
    printf("Enter array size: ");
    scanf("%d",&size);
    
    int  arr[size], uniq_arr[size],  i,  j;
    printf("Enter array elements: ");
    
    for(i=0;i<size;i++)
    {
        scanf("%d",&arr[i]);
    }
    
    int count=0;
    for(i=0 ; i < size; i++)
    {
        for(j=0 ;j < count ; j++)
        {
            if(arr[i]==uniq_arr[j])
            {
                break;
            }
        }
        if(j == count)
        {
            uniq_arr[count]=arr[i];
            count++;
        }
    }
    
    printf("Unique array elements: ");
    for(i=0; i < count; i++)
    {
        printf("%d ",uniq_arr[i]);
    }
    
}