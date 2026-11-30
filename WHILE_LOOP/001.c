#include<stdio.h>
int main()
{
    int num,j,i;
    printf("Enter the number:");
    scanf("%d",&num);

    i=1;
    while (i<num)
    {
        j=1;
        while(j<num)
        {
            if(i==1  || j==1 || i==num-1 ||j==num-1)
            
                printf(" *");
            
            else
            
                printf("  ");
                j++;
            
        }
        printf("\n");
        i++;
    }
    return 0;
}