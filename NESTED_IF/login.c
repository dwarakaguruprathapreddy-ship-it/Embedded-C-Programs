#include<stdio.h>
int main()
{
    int username=6666;
    int password=202020;
    printf("ENTER YOUR USERNAME ANDI:");
    scanf("%d",&username);
    printf("ENTER YOUR PASSWORD ANDI:");
    scanf("%d",&password);
    
    if (username==6666)
    {
        if(password==202020)
        {
            printf("The username and password is correct\n");
        }
        else
        {
            printf("The password is wrong\n");
        }    
    }
    else
    {
        printf("The username is wrong\n");
    }
    return 0;
}