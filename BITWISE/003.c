#include<stdio.h>
int main()
{
    int num, n, m;
    //printf("Enter the number: ");
    scanf("%d %d %d",&num,&n,&m);
    
    //printf("Enter 'N': ");
    //scanf("%d",&n);
    
    //printf("Enter the 'M': ");
    //scanf("%d",&m);
    
    if(num & (1 << n))
    {
        num = num & ~(1 << m);
    }
    printf("Updated value of num is %d",num);
    return 0;
}