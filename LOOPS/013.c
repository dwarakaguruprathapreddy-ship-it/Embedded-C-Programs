#include<stdio.h>
int main()
{
    int i,n1,n2,sum=0;
    printf("Enter the two numbers:");
    scanf("%d%d",&n1,&n2);
    
    for(i=1;i<=n2;i++)
    {
        sum=sum+n1;
    }
    printf("The Result is %d",sum);
    
    return 0;
}