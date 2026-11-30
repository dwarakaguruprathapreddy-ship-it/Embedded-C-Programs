#include<stdio.h>
int main()
{
    int size1;
    //printf("Enter the array1 size : ");
    scanf("%d",&size1);
    
    int size2;
    //printf("Enter the array2 size : ");
    scanf("%d",&size2);
    
    int arr1[size1], arr2[size2],  i;
    
    //printf("Enter the array1 elements : ");
    
    for(i=0;i<size1;i++)
    {
        scanf("%d",&arr1[i]);
    }
    
    //printf("Enter the array2 elements : ");
    
     for(i=0;i<size2;i++)
    {
        scanf("%d",&arr2[i]);
    }
    int j, count=1;
    for(i=0;i<size1;i++)
    {
         int found=0;
        for(j=0;j<size2;j++)
        {
            if(arr1[i]==arr2[j])
            {
                found=1;
                break;
            }
        }
        if(found==0)
        {
            count=0;
            break;
        }
        
    }
    
    if(count)
    {
        printf("Array elements are equal.");
    }
    else
    {
        printf("Array elements are not equal.");
    }
    return 0;
    
    
    
    
    
    
}