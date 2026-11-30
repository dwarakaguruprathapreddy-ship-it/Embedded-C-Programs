       
#include <stdio.h>

void duplicate_fun(int arr1[], int size, int arr2[], int *new_size);

int main()
{
    int size;
    printf("Enter the size: ");
    scanf("%d",&size);
    int arr1[size],  arr2[size],  new_size=0;
    printf("Enter elements into the array: ");
    int i;
    for(i=0;i<size;i++)
    {
        scanf("%d",&arr1[i]);
    }
    duplicate_fun(arr1,size,arr2,&new_size);
    
}
void duplicate_fun(int arr1[], int size, int arr2[], int *new_size)
{
    int i,j,count=0;
    for(i=0;i<size;i++)
    {
        count=0;
        for(j=0;j<i;j++)
         {
             if(arr1[i]==arr1[j])
                {
                   count++;
                   break;
                }
         }
            
            if(count==0)
            {
                arr2[*new_size]=arr1[i];
                (*new_size)++;
            }
        
    }
    printf("After removing duplicates: ");
    for(i=0;i<*new_size;i++)
    {
        printf("%d ",arr2[i]);
    }
}