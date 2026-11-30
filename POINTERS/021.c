#include <stdio.h>

void print_sort(int [], int);

int main()
{
    int size, iter;
    
    //printf("Enter the size of the array : ");
    scanf("%d", &size);
    
    int arr[size];
    
    //printf("Enter the elements\n");
    for (iter = 0; iter < size; iter++)
    {
        scanf("%d", &arr[iter]);
    }
    
    print_sort(arr, size);
}


void print_sort(int arr[],int size)
{
   int i,j;
   int prev, min, count;
   // find the smallest element
   min = arr[0];
   
   for(i=1;i<size;i++)
   {
       if(arr[i]<min)
       {
           min=arr[i];
       }
   }
   printf("After sorting %d ",min);
   prev = min;
   
   // printf the remaining elements
   for(i=0;i<size;i++)
   {
       count=0;
       
       for(j=0;j<size;j++)
       {
           if(arr[j]>prev)
           {
               if(count == 0  || arr[j] < min)
               {
                   min=arr[j];
                   count=1;
               }
           }
       }
        if(count)
        {
            printf("%d ",min);
        prev=min;
        }
   }
   printf("\nOriginal array values");
   for(i=0;i<size;i++)
   {
       printf(" %d ",arr[i]);
   }
    
}