
#include <stdio.h>

int is_xdigit(int num)
{
    if((num>=0x41 && num<=0x46) || (num>=0x61 && num<=0x66) || (num>=0x30 && num<=0x39))
    {
        return num;
    }
    return 0;
}


int main()
{
    char ch;
    short ret;
    
    printf("Enter a character: ");
    scanf("%c", &ch);
    
    ret = is_xdigit(ch);
    if(ret)
    {
        printf("Entered character is an hexadecimal digit");
    }
    else
    {
        printf("Entered character is not an hexadecimal digit");
    }
    
    return 0;
}
