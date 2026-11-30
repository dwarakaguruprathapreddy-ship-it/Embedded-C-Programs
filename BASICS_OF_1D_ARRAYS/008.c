#include<stdio.h>
int main()
{
    int size,i;
    printf("Enter array size: ");
    scanf("%d",&size);
    
    int arr[size];
    printf("Enter array elements: ");
    
    for(i=0;i<size;i++)
    {
        scanf("%d",&arr[i]);
    }
    
    int variable;
    printf("Enter the element to search: ");
    scanf("%d",&variable);
    
    int found=0;
    
    for(i=0;i<size;i++)
    {
        if(arr[i]==variable)
        {
            found=1;
            break;
        }
        
    }
    if(found)
    {
        printf("Element Found");
    }
    else
    {
        printf("Not Found");
    }
    return 0;
}