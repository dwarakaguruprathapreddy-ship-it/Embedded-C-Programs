#include<stdio.h>
int main()
{
    int num, i, count = 0;
    //printf("Enter the number : ");
    scanf("%d",&num);
    
    for(i = 0 ; i < 32 ; i++)
    {
        if(num & 1 << i)
        {
            count++;
        }
    }
    printf("Number of set bits = %d\n",count);
    
    int mask = 1;
    if(count & mask)
    {
        printf("Bit parity is Odd");
    }
    else
    {
        printf("Bit parity is Even");
    }
    return 0;
}