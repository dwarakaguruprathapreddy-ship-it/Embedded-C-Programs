#include<stdio.h>
int main()
{
    int i,num,count=0;
    printf("Enter ur prime number:");
    scanf("%d",&num);
    for(i=2;i*i<=num;i++)
    {
        if(num%i==0)
        {
         //printf("number is:%d",i);
        count=1;
        break;
        }
    }
    if(count==0)
    {
        printf("its a prime number\n");

    }
    else{
        printf("its not a prime number\n");
    }
    return 0;
}