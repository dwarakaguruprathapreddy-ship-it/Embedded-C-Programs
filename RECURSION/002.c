#include<stdio.h>
int power(int x,int y);
int main()
{
    int n, m, value;
    printf("Enter n and m : ");
    scanf("%d %d",&n,&m);
    
    value = power(n,m);
    printf("%d to the power of %d is %d",n,m,value);
}

int power(int x,int y)
{
    if(y==0)
    return 1;
    else
    return x*power(x,y-1);
}