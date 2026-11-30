#include<stdio.h>
void number(int n);
int main()
{
    static int n;
    printf("Enter the number : ");
    scanf("%d",&n);
    number(n);
    return 0;
    
}
void number(int n)
{
    static int i=0;
    
    if(i>n)
    {
        return;
    }
    else
    {
        printf("%d ",i);
        i++;
        
        number(n);
    }
}