#include <stdio.h>
#include <string.h>
#include <stdio_ext.h>

char *my_strtok(char str[], const char delim[]);

int main()
{
    char str[50], delim[50];
    
    //printf("Enter the string  : ");
    scanf("%s", str);
    
    __fpurge(stdout);
 
    //printf("Enter the delimeter : ");
    scanf("\n%s", delim);
    __fpurge(stdout);
    
    char *token = my_strtok(str, delim);
    printf("Tokens :\n");
    
    while (token)
    {
        printf("%s\n", token);
        token = my_strtok(NULL, delim);
    }
} 

char *my_strtok(char str[], const char delim[])
{
    static char *next_pos = NULL;
    
    if(str != NULL)
    {
        next_pos = str;
    }
    
    if(next_pos == NULL)
    {
        return NULL;
    }
    
    while(*next_pos !='\0' && strchr(delim,*next_pos))
    {
        next_pos++;
    }
    if(*next_pos == '\0')
    {
        return NULL;
    }
    
    char *start = next_pos;
    
    while(*next_pos != '\0'  && !strchr(delim,*next_pos))
    {
        next_pos++;
    }
    if(*next_pos != '\0')
    {
        *next_pos = '\0';
        next_pos++;
    }
    return start;
}