#include<stdio.h>
int add(int x,int z);
int main()
{
    int a,b;
    printf("Enter the a and b : ");
    scanf("%d %d",&a,&b);

    int result;
    result = add(a,b);
    printf("Sum = %d",result);

    return 0;
}

int add(int x,int z)
{
    int sum = x + z;

    return sum;

}

