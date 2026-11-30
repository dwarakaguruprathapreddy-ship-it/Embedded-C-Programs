#include<stdio.h>
int natural(int sum);
int main()
{
    int n,nat;
    printf("Enter the number : ");
    scanf("%d",&n);
    nat=natural(n);
    printf("Sum of 1st %d numbers is %d",n,nat);
}
int natural(int sum)
{
    if(sum<1)
    return sum;
    
    return sum+natural(sum-1);
    
}