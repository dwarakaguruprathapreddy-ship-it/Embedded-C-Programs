#include<stdio.h>
void string(char[]);
int main()
{
    char str[100];
   // printf("Enter the character string : ");
    scanf("%[^\n]",str);
    
    string(str);
   
}

void string(char str[])
{
    int i=0;

    while(str[i])   // while(str[i]!='\0')
    {
        printf("%c",str[i]);
        i++;
    }
}