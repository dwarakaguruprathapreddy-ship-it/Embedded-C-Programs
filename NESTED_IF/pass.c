#include<stdio.h>
int main()
{
    int marks;
    printf("ENTER YOUR MARKS:");
    scanf("%d",&marks);

    if(marks>=35)
    {
        printf("pass\n");

        if(marks>=75)
        {
            printf("Distinction\n");
        }
        else if(marks>=60)
        {
            printf("First class\n");
        }
        else
        {
            printf("bane vachey\n");
        }
    }
    else
    {
        printf("fail\n");
    }
    return 0;
}