#include<stdio.h>
int fun(int num1,int num2,int *ptr,int *ptr1);
int main()

{
    int num1,sum;
    printf("Enter the number1 : ");
    scanf("%d",&num1);
    
    int num2,product;
    printf("Enter the number2 : ");
    scanf("%d",&num2);
    fun(num1,num2,&sum,&product);
    printf("Sum is %d\nProduct is %d ",sum,product);
}
int fun(int num1,int num2,int *ptr,int *ptr1)
{
    *ptr=num1+num2;
    *ptr1=num1*num2;
    
    return 0;
    
    
}