#include <stdio.h>

int sec_largest(int [], int);

int main()
{
    int size, ret;
    
    //Read size from the user
    printf("Enter the size of the array :");
    scanf("%d", &size);
    
    int arr[size], i;
    printf("Enter the elements into the array: ");
    
    for(i=0;i<size;i++)
    {
        scanf("%d",&arr[i]);
    }
    
    //funtion call
    ret = sec_largest(arr, size);
    
    printf("Second largest element of the array is %d\n", ret);
    return 0;
}

int sec_largest(int *arr, int size)
{
    int i, f_larg,  s_larg;
    if(arr[0]>arr[1])
    {
        f_larg=arr[0];
        s_larg=arr[1];
    }
    else
    {
        f_larg=arr[1];
        s_larg=arr[0];
    }
    
    for(i=2;i<size;i++)
    {
        if(arr[i]>f_larg)
        {
            s_larg=f_larg;
            f_larg=arr[i];
        }
        else if(arr[i]>s_larg && arr[i]!=f_larg)
        {
            s_larg=arr[i];
        }
    }
    return s_larg;
    
    
}