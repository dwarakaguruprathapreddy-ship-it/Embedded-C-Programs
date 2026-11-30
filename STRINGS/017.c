
#include <stdio.h>

void replace_blank(char []);

int main()
{
    char str[1000];
    
    printf("Enter the string with more spaces in between two words\n");
    scanf("%[^\n]", str);
    
    replace_blank(str);
    
    printf("%s\n", str);
}
void replace_blank(char str[])
{
  
    int i=0,j=0;
    
    while(str[i]!='\0')
    {
        if(str[i] == ' ' &&   str[i+1]  == ' ')
        {
            
            i++;// skip extra spaces
        }
        else
        {
            str[j]  =  str[i];
            i++;
            j++;
        }
        
    }
    str[j] = '\0';
}