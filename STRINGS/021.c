#include <stdio.h>

int  my_strlen(char str[]);
void  reverse_iterative(char str[]);

int main()
{
    char str[30];
    
    printf("Enter any string : ");
    scanf("%[^\n]", str);
    
    reverse_iterative(str);
    
    printf("Reversed string is %s\n", str);
}

int  my_strlen(char str[])
{
    int count=0;
    while(str[count])
    
    {
        count++;
    }
    return count;
}

void reverse_iterative(char str[])
{
    int start=0,end=my_strlen(str)-1;
     while(start<end)
    {
        char temp=str[start];
        str[start]=str[end];
        str[end]=temp;
        start++;
        end--;
    }
}