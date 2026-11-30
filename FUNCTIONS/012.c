#include<stdio.h>
int ch_ev(int);
int main()
{
    int num;
    //printf("Enter the number : ");
    scanf("%d",&num);
    // printf("%c",ch_ev(num));
    
    if(ch_ev(num))
    printf("TRUE");
    else
    printf("FALSE");
    
}
int ch_ev(int odd)
{
    if(odd%2==0)
    {
    return 1;
    }
    else
    {
    return 0;
    }
}