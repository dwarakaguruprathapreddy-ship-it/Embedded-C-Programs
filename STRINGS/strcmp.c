#include<stdio.h>
#include<string.h>

int my_strcmp(const char *,const char *);
int main()
{
    char str1[100], str2[100];
    printf("Enter the two strings:");
    scanf("%s %s",str1,str2);

    printf("%d\n",my_strcmp(str1,str2));
}
int my_strcmp(const char * s1,const char *s2)
{
    while(*s1 && (*s1==*s2))
    {
        s1++;
        s2++;
    }
    return *s1 -*s2;
}