#include<stdio.h>
int main()
{
    int num;
    printf("Enter the value of num : ");
    scanf("%d",&num);
    
    int *ptr=&num;
    printf("value is %d",*ptr);
}