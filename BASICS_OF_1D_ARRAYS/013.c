
#include<stdio.h>
int main()
{
    int size;
    //printf("Enter the 'n' value for Array A: ");
    scanf("%d",&size);
    
    int size1;
    //printf("Enter the 'n' value for Array B: ");
    scanf("%d",&size1);
    
    int arr1[size],  arr2[size1] ,   i, j;
   // printf("Enter the elements one by one for Array A: ");
    
    
    for(i=0;i<size;i++)
    {
        scanf("%d",&arr1[i]);
        
    }
    
    
    int temp=0;
    for(i=0;i<size-1;i++)
    {
        for(j=0;j<size-i-1;j++)
        {
            if(arr1[j]>arr1[j+1])
            {
                temp=arr1[j];
                arr1[j]=arr1[j+1];
                arr1[j+1]=temp;
                
            }
        }
    }
    
    //printf("Enter the elements one by one for Array B: ");
    for(i=0;i<size1;i++)
    {
        scanf("%d",&arr2[i]);
    }
    
    int temp1;
    for(i=0;i<size1-1;i++)
    {
        for(j=0;j<size1-i-1;j++)
        {
            if(arr2[j]>arr2[j+1])
            {
                temp1=arr2[j];
                arr2[j]=arr2[j+1];
                arr2[j+1]=temp1;
                
            }
        }
    }
    float median , median1, median2;
    
    if(size%2==0)
    {
        median1=(arr1[size/2-1]+arr1[size/2])/2.0;
        printf("Median of array1 : %g\n",median1);
    }
    else
    {
        median1=(float)arr1[size/2];
        printf("Median of array1 : %g\n",median1);//5 7 12 13
    }
    
    if(size1%2==0)
    {
        median2=(float)(arr2[size1/2-1]+arr2[size1/2])/2;
        printf("Median of array2 : %g\n",median2);
    }
    else
    {
        median2=(float)arr2[size1/2];
        printf("Median of array2 : %g\n",median2);
    }
    
    printf("Median of both arrays : %g",median=(median1+median2)/2.0);
    
    
  
    
    
    
}