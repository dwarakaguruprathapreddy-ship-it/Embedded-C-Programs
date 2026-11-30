#include <stdio.h>

int my_islower(int num)
{
    if(num>=97 && num<=122)
    {
        return num;
    }
    return 0;
}
int main()
{
    char ch;
    int ret;
    
    printf("Enter the character:");
    scanf("%c", &ch);
    
    ret = my_islower(ch);
    if(ret)
    {
        printf("Entered character is lower case alphabet");
    }
    else
    {
        printf("Entered character is not lower case alphabet");
    }
}