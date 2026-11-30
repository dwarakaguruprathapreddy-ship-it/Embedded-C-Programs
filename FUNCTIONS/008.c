#include<stdio.h>
int prime(int n);
int main()
{
    int num;
    printf("Enter a number : ");
    scanf("%d",&num);
    
    if(prime(num))
    {
        
        printf("%d is a prime number",num);
    }
    else
    {
        printf("%d is not a prime number",num);
    }
}
int prime(int n)
{
    if(n<=1)
    {
        return 0;
    }
    int i;
    for(i=2;i*i<=n;i++)
    {
        if(n%i==0)
        {
        return 0;
        }
    }
    return 1;
}