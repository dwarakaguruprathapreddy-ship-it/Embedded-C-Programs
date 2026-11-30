#include<stdio.h>
int sum_product(int num1,int num2,int *sum,int *product);
int main()
{
    int num1,num2;
    printf("Enter the two numbers : ");
    scanf("%d %d",&num1,&num2);
    
    int sum,product;
    
    sum_product(num1,num2,&sum,&product);
    printf("sum = %d\nproduct = %d",sum,product);
    
}

int sum_product(int num1,int num2,int *sum,int *product)
{
    *sum=num1+num2;
    *product=num1*num2;
    
    return 0;
}