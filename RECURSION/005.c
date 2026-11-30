#include<stdio.h>
int sum(int N);
int main()
{
    int N;
    printf("Enter the N value : ");
    scanf("%d",&N);
    
    printf("sum is %d",sum(N));
}
int sum(int N)
{
    if(N==0)
    {
        return N;
    }
    else
    return N+sum(N-1);
    
}