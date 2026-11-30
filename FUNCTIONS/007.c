#include<stdio.h>
int modify(int *prathap)
{
    *prathap=*prathap+5;
    return *prathap;
    
}




int main()
{
    int n;
    //printf("Enter the number: ");
    scanf("%d",&n);
    printf("After modifying, num is %d",modify(&n));
}