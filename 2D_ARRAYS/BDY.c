#include<stdio.h>
#include<stdlib.h>
int main()
{
    int row,col;
    int nrow,ncol;
    printf("Enter the rows and col: ");
    scanf("%d %d",&row,&col);

    int**arr = malloc(row*sizeof(int *));
    int i;
    for( i = 0;i < row;i++)
    {
        arr[i]=malloc(col*sizeof(int));
    }
    scan(arr,row,col);
    print(arr,row,col);

    printf("Enter the nrow and ncol : ");
    scanf("%d %d",&nrow,&ncol);

    arr = realloc(arr,nrow*sizeof(int*));

    for(i = 0;i < nrow ;i++)
    {
        arr[i]=realloc(arr[i],ncol*sizeof(int));
    }

    row = nrow;
    col = ncol;

    newscan(arr,row,col,nrow,ncol);

    for(i = 0;i < nrow;i++)
    {
        printf("Freeing the %d row memory\n",i+1);
        free(arr[i]);
    }

}

void scan(int *ptr[],int row,int col)
{
    int i, j;
    for(i = 0; i < row;i++)
    {
        for(j = 0;j < col;j++)
        {
            scanf("%d",&ptr[i][j]);
        }
    }
}

void print(int *ptr[],int row,int col)
{
    int i,j;
    for(i = 0; i < row;i++)
    {
        for(j = 0; j < col;j++)
        {
            printf("%d",ptr[i][j]);
        }
    }
}

void newscan(int **ptr,int row,int col,int nrow,int ncol)
{
    int i,j;
    for(i = 0;i < row; i++)
    {
        for(j = col ; j < ncol;j++)
        {
            scanf("%d",&ptr[i][j]);
        }
    }

    for( i = row ; i <nrow;i++)
    
    {
        for( j = 0;j < ncol;j++)
        {
            scanf("%d",&ptr[i][j]);
        }
    }
}