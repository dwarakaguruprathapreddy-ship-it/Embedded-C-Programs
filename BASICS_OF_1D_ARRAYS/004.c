#include<stdio.h>
int main()
{
    int size;
    //printf("Enter size:");
    scanf("%d",&size);
    
    int arr[size];
   // printf("Enter the  array size of elements: ");
    
    
    int i;
    double average;
    for(i=0;i<size;i++)
    {
        scanf("%d",&arr[i]);
    }
    
    int sum=0;
    for(i=0;i<size;i++)
    {
        sum=sum+arr[i];
    }
    printf("sum: %d\n",sum);
    average=(double)sum/size;
    printf("Average: %lf",average);
    
    
    return 0;
}
