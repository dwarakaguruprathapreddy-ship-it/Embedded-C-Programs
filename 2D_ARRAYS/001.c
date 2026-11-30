// #include<stdio.h>
// int main()
// {
//     int row,col;

//     label: 
//     printf("Enter the rows and columns: ");
//     scanf("%d %d",&row,&col);

//     if(row!=col)
//     {
//         printf("Enter the same row and column\n");
//         goto label;
//     }

//     int arr[row][col];
//     printf("Enter the array elements:\n");
//     int i, j;

//     for(i = 0;i < row; i++)
//     {
//         printf("Enter the values %d row\n",i+1);
//         for(j = 0;j < col; j++)
//         {
//             scanf("%d",&arr[i][j]);
//         }
//     }

//     printf("The diagonal elements:\n");
//     for(i = 0; i < row; i++)
//     {
//         for (j = 0;j < col; j++)
//         {
//             if(i==j || ((i+j) == (row-1)))
//             {
//                 printf("%d\t",arr[i][j]);
//             }
//             else
//             {
//                 printf(" \t");
//             }
//         }
//         printf("\n");
//     }

// }


// WAP to sum and average in 2D array:

// #include<stdio.h>
// int main()
// {
//     int row,col;
//     printf("Enter the rows and columns: ");
//     scanf("%d %d",&row,&col);

//     int i,j;
//     int arr[row][col];
//     int sum[row];
//     float avg[row];
//     for(i = 0;i < row; i++)
//     {
//         sum[i]=0;
//     }
//     printf("Enter the array elements: \n");
//     for(i = 0;i < row; i++)
//     {
//         printf("Enter the valus %d are: ",i+1);
//         for(j = 0;j < col; j++)
//         {
//             sum[i]=sum[i]+arr[i][j];
//         }
//         printf("\n");
//     }

//     for(i = 0;i < row; i++)
//     {
//         for(j = 0;j < col; j++)
//         {
//             avg[i]=(float)sum[i]/col;
//         }
//         printf("\n");
//     }
//     for(i = 0;i < row ; i++)
//     {
//         printf("The %d row sum is %d,average is %f\n",i+1,sum[i],avg[i]);
//     }
//     return 0;


// }


// 
// #include<stdio.h>
// void scan(int row,int col,int (*ptr)[col]);
// void print(int row,int col,int (*ptr)[col]);
// int main()

// {
//     int row,col;
//     printf("Enter the no. of rows and columns: ");
//     scanf("%d %d",&row,&col);

//     int arr[row][col];
//     scan(row,col,arr);
//     print(row,col,arr);

    
// }
// void scan(int row,int col,int (*ptr)[col])
// {
//     for(int i = 0; i < row;i++)
//     {
//         for(int j = 0;j < col;j++)
//         {
//             scanf("%d",&ptr[i][j]);
//         }
//     }
// }


// void print(int row,int col,int (*ptr)[col])
// {
//     printf("------------------------------>\n");
//     for(int i = 0;i < row; i++)
//     {
//         for(int j = 0;j < col;j++)
//         {
//             printf("%d\t",ptr[i][j]);
//         }
//         printf("\n");
//     }
// }

// #include<stdio.h>
// void scan(int*ptr[],int row,int col );
// void newscan(int*ptr[],int row,int col,int ncol);
// void print(int*ptr[],int row,int col);
// int main()

// {
//     int row,col;
//     printf("Enter the no. of rows and columns: ");
//     scanf("%d %d",&row,&col);

//     int*arr[row];
    
//     for(int i = 0;i < row ;i++)
//     {
//         arr[i]=(col*size(int));
//     }

//     scan(arr,row,col);
//     print(arr,row,col);

    
// }

// void scan(int *ptr[],int row,int col)
// {
//     for(int i = 0; i < row;i++)
//     {
//         for(int j = 0;j < col;j++)
//         {
//             scanf("%d",&ptr[i][j]);
//         }
//     }
// }

// void newscan(int *ptr[],int row,int ncol)
// {
//     for(int i = 0; i < row;i++)
//     {
//         for(int j = 0;j < col;j++)
//         {
//             scanf("%d",&ptr[i][j]);
//         }
//     }
// }

// void print(int *ptr[],int row,int col)
// {
//     printf("------------------------------>\n");
//     for(int i = 0;i < row; i++)
//     {
//         for(int j = 0;j < col;j++)
//         {
//             printf("%d\t",ptr[i][j]);
//         }
//         printf("\n");
//     }
// }



#include<stdio.h>
#include<stdlib.h>
void scan(int row,int col,int (*ptr)[col]);
void print(int row,int col,int (*ptr)[col]);
void newscan(int row,int col,int (*ptr)[col],int nrow);
int main()
{
    int row,col,nrow;
    printf("Enter the rows and columns: ");
    scanf("%d %d",&row,&col);

    int (*arr)[col] = malloc(row *sizeof(int[col]));
    scan(row,col,arr);
    print(row,col,arr);

    printf("Enter the new row: ");
    scanf("%d",&nrow);

    arr = realloc(arr,nrow*sizeof(int[col]));
    newscan(row,col,arr,nrow);
    print(nrow,col,arr);
    free(arr);
}

void scan(int row,int col,int (*ptr)[col])
{
    printf("Enter the array elements: \n");
    for(int i = 0; i < row ;i++)
    {
        for(int j = 0; j < col;j++)
        scanf("%d",&ptr[i][j]);
    }
}


void newscan(int row,int col,int (*ptr)[col],int nrow)
{
    for(int i = row; i < nrow ; i++)
    {
        for(int j = 0 ; j < col ; j++)
        {
            scanf("%d",&ptr[i][j]);
        }
    }
}
void print(int row,int col,int (*ptr)[col])
{
    printf("Entered elements are:\n");
    for(int i = 0; i < row ;i++)
    {
        for(int j = 0; j < col;j++)
        {
            printf("%d\t",ptr[i][j]);
        }
        printf("\n");

    }
}



