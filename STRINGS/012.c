#include<stdio.h>
#include<string.h>
int my_strlen(const char []);
char *rev(char rev[]);

int main()
{
    char str[100];
    printf("Enter the string : ");
    scanf("%[^\n]",str);
    printf("Reversed string is %s",rev(str));
}

int my_strlen(const char str[])
{
    int i=0;
    while(str[i])
    {
        i++;
    }
    return i;
}
char *rev(char rev[])
{
    int start=0,end=my_strlen(rev)-1;
    
    while(start<end)
    {
        char temp=rev[start];
        rev[start]=rev[end];
        rev[end]=temp;
        start++;
        end--;
    }
    return rev;
}