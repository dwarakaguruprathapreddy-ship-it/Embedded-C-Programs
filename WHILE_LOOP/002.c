#include<stdio.h>
int main()
{
    int i,j,num;
    printf("Enter the number:");
    scanf("%d",&num);

    i=0;
    while(i<num)
    {
        j=0;
        while(j<num)
        {
            if(i==0||i==num-1)
            
                printf(" _");
            
            else if(j==0||j==num-1)
            
                printf(" |");
            
            else
            
                printf("   ");
                j++;
            
        }
        printf("\n");
        i++;
        
    }
    return 0;
}