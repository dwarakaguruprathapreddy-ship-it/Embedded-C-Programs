#include<stdio.h>
void display(int arr[],int size);

void  square_to_square(int arr[],int );

int main()
{
    int size;
    printf("Enter the array size : ");
    scanf("%d",&size);
    
    int arr[size],i;
    printf("Enter the array elements : ");
    for(i=0;i<size;i++)
    {
        scanf("%d",&arr[i]);
    }
    printf("Array elements before squaring : ");
    display(arr,size);
    
    square_to_square(arr,size);
    printf("\nArray elements after squaring : ");
    display(arr,size);
    
}
void display(int arr[],int size)
{
    int i;
    for(i=0;i<size;i++)
    {
        printf("%d ",arr[i]);
    }
}


void square_to_square(int arr[],int size)
{
   int i;
    for(i=0;i<size;i++)
    {
         arr[i]=arr[i]*arr[i];
    }
       
}
