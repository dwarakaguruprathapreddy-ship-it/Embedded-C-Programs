#include<stdio.h>
typedef int (*fun_point)(int,int);
int sum(int a,int b);
int main()
{
    fun_point fp = sum;
    printf("sum ---->%d\n",sum(10,50));
}
int sum(int a,int b)
{
    return a + b;
}