#include<stdio.h>
#include<string.h>
long unsigned int my_strlen(const char *ptr);
int main()
{
    char str[100];
    printf("Enter the string : ");
    scanf("%[^\n]",str);
    
    printf("string length is %lu",my_strlen(str));
}
long unsigned int my_strlen(const char *ptr)
{
    long unsigned int count =0;
    
    while(ptr[count])
    {
        count++;
    }
    return count;
}