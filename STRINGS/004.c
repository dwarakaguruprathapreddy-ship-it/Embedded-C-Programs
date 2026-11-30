#include<stdio.h>
char *my_strchr(const char *str,int );
int main()
{
    char str[100];
    //printf("Enter the string : ");
    scanf("%[^\n]",str);
    
    char ch;
   // printf("Enter a character : ");
    scanf(" %c",&ch);
    
    char *ret =my_strchr(str,ch);
    if(ret==NULL)
    {
        printf("Character is not found in the string");
    }
    else
    
    printf("Output : %s",ret);
    
    
}
char *my_strchr( const char *str,int c )
{
    int i=0;
    while(str[i])
    {
        if(str[i]==c)
        {
        return (char *) str+i;
        }
        i++;
    }
    
    return NULL;
    
    
}