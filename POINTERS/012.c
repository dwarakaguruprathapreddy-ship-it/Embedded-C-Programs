#include<stdio.h>
float  fun_aver(int  *ptr , int size);
int main()
{
    int size;
    printf("Enter array size: ");
    scanf("%d",&size);
    
    int arr[size];
    int i;
    printf("Enter array elements : ");
    
    for(i=0;i<size;i++)
    {
        scanf("%d",&arr[i]);
    }
    double average=fun_aver(arr,size);
    printf("Average of array elements : %g",average);
}

float  fun_aver(int *ptr , int size)
{
    int i,sum=0;
    float ave;
    for(i=0;i<size;i++)
    {
        sum=sum+ptr[i];
    }
    ave=(float)(sum)/size;
    return ave;
    
    
    
}