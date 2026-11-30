#include<stdio.h>
void fun(int n ,int *, int *);
int main()
{
    int num, square, cube;
    printf("Enter the number : ");
    scanf("%d",&num);
    
    fun(num,&square, &cube);
    
    printf("square is %d",square);
    
    printf("\nCube is %d",cube);
    
    return 0;
    
}

void fun(int n ,  int *square , int * cube)
{
    *square = n * n;

     *cube = n * n * n;
}