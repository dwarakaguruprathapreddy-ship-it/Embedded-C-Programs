#include<stdio.h>
void odd_even(int Guru);
int main()
{
    int reddy;
    printf("Enter a number : ");
    scanf("%d",&reddy);
    odd_even(reddy);
}
void odd_even(int Guru)
{
    if(Guru%2==0)
    {
        printf("%d is even",Guru);
    }
    else
    {
        printf("%d is odd",Guru);
    }
    
}