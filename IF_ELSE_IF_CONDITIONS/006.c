#include<stdio.h>
int main()
{
    char alpha;
    printf("Enter the character :");
    scanf("%c",&alpha);
    if(alpha>='A' && alpha<='Z')
    {
        printf("The character is upper case.");
    }
    else if(alpha>='a' && alpha<='z')
    {
        printf("The character is lower case.");
    }
    else if(alpha>='0' && alpha<='9')
    {
        printf("The character is digit.");
    }
    else
    {
        printf("The character not an alphabet or digit");
    }
    return 0;
}