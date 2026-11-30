
#include<stdio.h>
int main()
{
    int ch;
    int characters = 0;
    int words = 0;
    int lines = 0;
    int in_word = 0;
    
    while((ch = getchar()) != EOF)
    {
        characters++;
        
        if(ch == '\n')
        {
            lines++;
        }
        
        if(ch == ' ' || ch == '\t' || ch == '\n')
        {
            in_word = 0;
        }
        else if(in_word == 0)
        {
            words++;
            in_word = 1;
        }
    }
    
    printf("Character count = %d\n",characters);
    printf("Line count = %d\n",lines);
    printf("Word count = %d\n",words);
    
    return 0;
    
    
    
    
}