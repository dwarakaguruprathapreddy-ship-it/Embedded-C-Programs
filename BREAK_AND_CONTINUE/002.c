#include<stdio.h>
int main()
{
    int i,j;
    for(i=0;i<5;i++)
    {
        for(j=0;j<i;j++)
        {
            if(i==3)
            {
                break;
            }
            printf("%d\n",i);
        }
       
    }
    return 0;
}