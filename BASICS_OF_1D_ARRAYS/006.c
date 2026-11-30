#include<stdio.h>
int main()
{
    int size;
    printf("Enter array size: ");
    scanf("%d",&size);
    
    int   odd_arr[size],   even_arr[size],  i;
    
    int even =0, odd=0,  num;
    
    printf("Enter array elements: ");
    
    for(i=0; i<size; i++)
    {
        scanf("%d",&num);
        
            if(num%2==0)
            {
                even_arr[even++]=num;
                
            }
            else
            {
                odd_arr[odd++]=num;
            }
    }
    
    printf("odd array elements: ");
    for(i=0;i<odd;i++)
    {
        printf("%d ",odd_arr[i]);
    }
    
    printf("\neven array elements: ");
    for(i=0;i<even;i++)
    {
        printf("%d ",even_arr[i]);
    }
    return 0;
    
}