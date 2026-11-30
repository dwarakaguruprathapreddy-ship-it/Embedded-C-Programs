#include<stdio.h>
int main()
{
    int n1,n2,n3;
    printf("ENTER THE  NUM:");
    scanf("%d%d%d",&n1,&n2,&n3);

    if (n1>n2)
    {
        if (n1>n3)
        {
            printf("n1 is the lar\n");
        }
        else
        {
            printf("n3 is the lar\n");
        }
    }
    else
    {
            if (n2>n3)
            {
                printf("n2 is the lar\n");
            }
            else
            {
                printf("n3 is the lar\n");
            }
    }

    return 0;
}