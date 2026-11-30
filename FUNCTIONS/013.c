#include <stdio.h>

int my_isalnum(int num)
{
    if((num>=65 && num<=90) || (num>=97 && num<=122)  || (num>=48 && num<=56))
    {
        return num;
    }
    return 0;
    
}


int main()
{
    char ch;
    int ret;
    
    //printf("Enter the character:");
    scanf("%c", &ch);
    printf("Enter the character:\n");
    
    ret = my_isalnum(ch);
    if(ret)
    {
        printf("Entered character is alphanumeric character");
    }
    else
    {
        printf("Entered character is not alphanumeric character");
    }
}