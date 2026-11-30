#include <stdio.h>
#include <string.h>

char *my_strtok(char str[], const char delim[]);

int main()
{
    char str[50], delim[50];
    
    printf("Enter the string  : ");
    scanf("%[^\n]", str);
    
 
    printf("Enter the delimeter : ");
    scanf(" %[^\n]", delim);
    
    char *token = my_strtok(str, delim);
    printf("Tokens :\n");
    
    while (token)
    {
        printf("%s\n", token);
        token = my_strtok(NULL, delim);
    }
} 

char *my_strtok(char str[],const char delim[])
{
    static char *next = NULL;
   
    if(str != NULL)
    {
        next = str;
    }
    
    if(next == NULL)
    {
        return NULL;
    }

    while( *next != '\0' && strchr(delim, *next))
    {
        next++;
    }

    if (*next == '\0')
    {
        return NULL;
    }
    
    char *start = next;
    
    while (*next != '\0' && !strchr(delim, *next))
    {
        next++;
    }
    if(*next != '\0')
    {
        *next = '\0'; 
        next++;
    }
    return start;
}