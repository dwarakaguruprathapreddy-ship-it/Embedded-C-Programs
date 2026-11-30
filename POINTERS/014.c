#include<stdio.h>
void swap(int * , int *);
int main()
{
    int num1;
    printf("Enter the number1 : ");
    scanf("%d",&num1);
    
    int num2;
    printf("Enter the number2 : ");
    scanf("%d",&num2);
    
    printf("Before swap :\n");
    printf("num1 is %d\n",num1);
    printf("num2 is %d\n",num2);
    
    
    swap(&num1,&num2);
    
    printf("After swap :\n");
    printf("num1 is %d\n",num1);
    printf("num2 is %d\n",num2);
}

void swap(int *ptr1 , int *ptr2)
{
    int temp=0;
     temp     =  *ptr1;
    *ptr1    =   *ptr2;
    *ptr2    =    temp;
    
}