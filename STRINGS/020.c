#include <stdio.h>

void itoa(int num, char str[]);

int main()
{
    int num;
    char str[10];
    
    //printf("Enter the number:");
    
   if(scanf("%d", &num) != 1)
   {
       printf("Integer to string is 0");
       return 0;
   }
    
    
    itoa(num, str);
    
    printf("Integer to string is %s", str);
}

void itoa(int num, char str[])
{
    int i=0;
    if(num<0 )
    {
        str[i++] = '-';
        num = -num;
    }
    int rev =0;
    
    while (num > 0)
    {
        rev = num % 10 + rev * 10;
        num = num / 10;
    }
    
    
    while(rev > 0)
    {
        num = rev % 10 ;
        str[i++] = num + '0';
        rev = rev / 10;
    }
    
    str[i] = '\0';
    
    
    
}