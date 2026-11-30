#include<stdio.h>
#include<string.h>
int my_strncmp(char s1[],char s2[],int n);
int main()
{
    char str1[100],ret;
    printf("Enter the string1 : ");
    scanf("%s",str1);
    
    char str2[100];
    printf("Enter the string2 : ");
    scanf("%s",str2);
    
    int n;
    printf("Enter the n : ");
    scanf("%d",&n);
    
    ret=my_strncmp(str1,str2,n);
    
    if(ret==0)
    {
        printf("str1 is equal to str2.");
    }
    else if(ret<0)
    {
        printf("str1 is less than str2");
    }
    else
    printf("str2 is less than str1");
    return 0;
}
int my_strncmp(char s1[],char s2[],int n)
{
    int i;
    for(i=0;i<n;i++)
    {
        if(s1[i]!=s2[i])
        {
            return s1[i]-s2[i];
        }
        if(s1[i]=='\0' || s2[i]=='\0')
        {
            break;
        }
    }
    return 0;
}