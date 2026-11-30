#include<stdio.h>
int main()
{
    int n;
    printf("Enter n natural number:");
    scanf("%d",&n);

    unsigned long int pro=1;

    do
    {
        pro=pro*n;
        n--;
    } while (n>1);

    printf("product is %ld\n",pro);
    return 0;
    
}