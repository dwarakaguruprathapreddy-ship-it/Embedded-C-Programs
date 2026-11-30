#include <stdio.h>

int my_ispunct(int num)
{
    if ((num>=65 && num<=90) || (num>=97 && num>= num<=122) || (num>=48 && num<=57))
    {
        return 0;
    }
    return 1;
}

int main()
{
    char ch;
    int ret;
    
   // printf("Enter the character:");
    scanf("%c", &ch);
    
    ret = my_ispunct(ch);
    if(ret)
    {
        printf("Entered character is  punctuation character");
    }
    else
    {
        printf("Entered character is not punctuation character");
    }
}