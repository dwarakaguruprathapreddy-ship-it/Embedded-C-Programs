#include<stdio.h>
#include<string.h>
int palindrome(char  []);
int main()
{
    char str[100];
    printf("Enter the string : ");
    scanf("%s",str);
    
    if(palindrome(str))
    {
        printf("Yes,Entered string is palindrome.");
    }
    else
    {
        printf("No,Entered string is not palindrome.");
    }
    return 0;
}

int palindrome(char str[])
{
    int start=0,end=strlen(str)-1;
    while(start<end)
    {
        if(str[start]!=str[end])
        {
            return 0;
        }
        start++;
        end--;
    }
    return 1;
}