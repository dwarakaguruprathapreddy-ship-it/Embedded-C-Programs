#include<stdio.h>
#include<string.h>
char* reverse(char str[]);
void my_reverse(char str[]);
void each_word(char*,char*);
int main()
{
    char str[100];
    printf("Enter the string: ");
    scanf("%[^\n]",str);
    printf("reversed string %s",reverse(str)); //hello who are you 
}
char* reverse(char str[])
{
    my_reverse(str);
    char * ret=str;int i;
    for(i=0;i<=strlen(str);i++)
    {
        if((str[i]==' ') || (str[i]=='\0')|| (str[i]=='\n'))
        {
            each_word(ret,str+i-1);
            // if(str[i]=='\0')
            // {
            //     break;
            // }
            ret=str+i+1;
        }
    }
    return str;
    
}


void my_reverse(char str[])
{
    int start =0, end =strlen(str)-1; //uoy era ohw olleh
    while(start<end)
    {
        char temp=str[start];
        str[start]=str[end];
        str[end]=temp;
        start++;
        end--;
    }
    //printf("%s",str);
    
}

void each_word(char * start, char* end)
{
    while(start<end)
    {
        char tem=*start;
        *start=*end;
        *end=tem;
        start++;
        end--;
    }
}


