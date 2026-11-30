
#include <stdio.h>
#include<string.h>
void reverse_recursive(char str[], int ind, int len);

int main()
{
    char str[30];
    
    
    printf("Enter any string : ");
    scanf("%[^\n]", str);
    int len=strlen(str)-1;
    reverse_recursive(str,0,len);
    
    printf("Reversed string is %s\n", str);
}

void reverse_recursive(char str[], int ind, int len)
{
    
    if(ind<len)
    {
        char temp=str[ind];
        str[ind]=str[len];
        str[len]=temp;
        
        
        reverse_recursive(str, ind+1, len-1);
    }
}