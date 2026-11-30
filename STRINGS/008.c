#include<stdio.h>
#include<string.h>
char * my_strcpy(char dst[],const char src[]);
int main()
{
    char dst[100],source[100];
    printf("Enter the string : ");
    scanf("%[^\n]",source);
    
    printf("Copied string is %s",my_strcpy(dst,source));
}

char * my_strcpy(char dst[],const char src[])
{
    int i=0;
    while(src[i])
    {
        dst[i]=src[i];
        i++;
    }
    dst[i]='\0';
    return dst;
}