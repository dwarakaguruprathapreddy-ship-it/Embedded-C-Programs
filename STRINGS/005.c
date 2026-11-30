#include<stdio.h>
#include<string.h>
int main()
{
    char main_str[100], sub_str[20];// haystack ,needle;
    //printf("Enter the main string : ");
    scanf("%[^\n]",main_str);
    
    //printf("Enter the sub string : ");
    scanf(" %[^\n]",sub_str);
    
    char *ret=strstr(main_str,sub_str);
    
    if(ret==NULL)
    {
        printf("Sub string is not found");
    }
    else
    {
        printf("%s",ret);
    }
    return 0;
    
    
}