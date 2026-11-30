
#include <stdio.h>

int my_atoi(const char []);

int main()
{
    char str[20];
    
    printf("Enter a numeric string : ");
    scanf("%s", str);
    
    printf("String to integer is %d\n", my_atoi(str));
}
int my_atoi(const char str[])
{
    int num = 0;
    int sign = 1;
    
    // check first character
    if(*str == '-')
    {
        sign = -1;
        str++;
    }
    else if(*str == '+')
    {
        str++;
    }
    
    if(*str == '-' || *str == '+')
    {
        return 0;
    }
    
    if(*str == '0' || *str == '9')
    {
        return 0;
    }
    
    while(*str >='0' && *str<='9')
    {
        num=num*10 + (*str-'0');
        str++;
    }
    return sign * num;
}