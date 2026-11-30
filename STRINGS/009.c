#include<stdio.h>
#include<string.h>
int my_strcmp(const char*s1,const char *s2);
int main()
{
    char str1[100],str2[100];
    printf("Enter the two string1: ");
    scanf("%[^\n]",str1);
    
    printf("Enter the two string2: ");
    scanf(" %[^\n]",str2);
    
    
   if(my_strcmp(str1,str2)=='\0')
   {
       printf("Entered strings are equal");
   }
    else
    {
        printf("Entered strings are not equal");
    }
}

int my_strcmp(const char*s1,const char *s2)
{
    while(*s1 && (*s1==*s2))
    {
        s1++;
        s2++;
    }
    return *s1-*s2;
}