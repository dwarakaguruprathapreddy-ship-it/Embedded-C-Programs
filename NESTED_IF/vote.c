#include<stdio.h>
int main()
{
    int age,citizen;
    printf("ENTER YOUR AGE:");
    scanf("%d",&age);
    printf("ARE YOU CITIZEN:");
    scanf("%d",&citizen);

    if(age>=18)
    {
        if(citizen)
        {
            printf("your elibile for vote\n");
        }
        else
        {
            printf("not a citizen\n");
        }
    }
    else
    {
        printf("ur not eligible,under age!\n");
    }
    return 0;
}