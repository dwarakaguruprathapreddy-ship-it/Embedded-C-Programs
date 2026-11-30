#include<stdio.h>
#include<string.h>
char *my_strcat(char dst[],char src[]);
int main()
{
    char str1[100],str2[100];
    //printf("Enter the string1: ");
    scanf("%s",str1);
    
    //printf("Enter the string2: ");
    scanf("%s",str2);
    
    printf("concatenate string is %s",my_strcat(str1,str2));
    
}

char *my_strcat(char dst[],char src[])
{
    int count=0, i=0;
    while(dst[count])
    {
        count++;//here count is 5
    }
    while(src[i])
    {
        dst[count]=src[i];
        i++;
        count++;// here count is starting from 5 only;
    }
    dst[count]='\0';
    return dst;
}