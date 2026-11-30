#include<stdio.h>
float fun_ave(int *, int );
int main()
{
    int size;
    printf("Enter the size : ");
    scanf("%d",&size);
    
    int arr[size];
    
    printf("Enter the array elements : ");
    int i;
    for(i=0;i<size;i++)
    {
        scanf("%d",&arr[i]);
    }
    
    double average = fun_ave(arr,size);
    printf("Average is %g",average);
    
}

float fun_ave(int *ptr, int size)
{
    int i, sum =0;
    float Average;
    for(i=0;i<size;i++)
    {
        sum=sum+ptr[i];
    }
    Average = (float)(sum)/size;
    return Average;
}