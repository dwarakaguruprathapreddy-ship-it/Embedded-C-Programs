#include<stdio.h>
int main()
{
    int row, cols;
    printf("Enter the number of rows and cols : ");
    scanf("%d %d",&row,&cols);
    
    int i, j;
    int arr[row][cols];
    
    
    printf("Enter the elements : ");
    for(i = 0; i < row; i++)
    {
        for(j = 0; j < cols; j++)
        {
            scanf("%d",&arr[i][j]);
        }
    }
    
    printf("Elements of the array are : \n");
    for(i = 0; i < row; i++)
    {
        for(j = 0; j < cols; j++)
        {
            printf("%d ",arr[i][j]);
        }
        printf("\n");
    }
    return 0;
    
    
    
    

}