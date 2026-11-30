#include<stdio.h>
#include<string.h>
char *my_strcpy(char[],const char[],int);
int main()
{
     char dst[100],source[100];
     
     printf("Enter the string: ");
     scanf("%[^\n]",source);

     int size;
     printf("How many bytes: ");
     scanf("%d",&size);
    
     printf("dst---->%s\n",my_strcpy(dst,source,size));
}
char *my_strcpy(char dst[],const char src[],int size)
{
    int count=0;
    while(src[count] && size--) //src[count]!=0;  
    {
        dst[count]=src[count];
        count++;
    }
    dst[count]='\0';
    return dst;

}