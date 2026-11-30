#include<stdio.h>
int main()
{
    int num;
    printf("Enter ur binary num:");
    scanf("%d",&num);
    int binary=0;
    int temp=num;
    int i=0;
    while(num>0)
    {
        binary=num%2;
        num=num/2;
        i++;

    }
    printf("%d",num);
    return 0;
}