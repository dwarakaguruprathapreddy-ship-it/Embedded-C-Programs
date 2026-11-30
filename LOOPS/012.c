#include<stdio.h>
int main()
{
    int n,m;
    //printf("Enter n:");
    scanf("%d",&n);
    
    //printf("Enter m:");
    scanf("%d",&m);
    
    //char ch='$';
    //char star='*';
    
    int i,side=0,remaining=0;
    
    remaining= n-m;
    side=remaining/2;
    
    for(i=0;i<side;i++)
    {
        printf("$");
    }
    
    
    
    for(i=0;i<m;i++)
    {
        
        
        printf("*");
    }
    
    
    
    for(i=0;i<side;i++)
    {
        printf("$");
    }
    return 0;
    
}