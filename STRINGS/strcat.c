#include<stdio.h>
#include<string.h>
char* my_strcat(char dst[],char src[]);
char* my_strncat(char dst[],char src[],int size);
int main()

{
    char str1[100],str2[100];
    printf("ENter the string1:");
    scanf("%[^\n]",str1);

    printf("Enter the string2:");
    scanf(" %[^\n]",str2);

    printf("src--->%s\n",my_strcat(str1,str2));
    printf("---->%s",my_strncat(str1,str2,3));
}

 char* my_strcat(char dst[],char src[])
    {
        int count=0,i=0;
        while(src[count])
        {
            count++; // here count is 5
        }
        while(dst[i])
        {
            dst[i]=src[i];
            i++;
            count++; // count here 5++;
        }
        dst[count]=src[i];
        return dst;

    }
char* my_strncat(char dst[], char src[],int size)
{
    int count=0,i=0;
        while(src[count] && size--)
        {
            count++; // here count is 5
        }
        while(dst[i])
        {
            dst[i]=src[i];
            i++;
            count++; // count here 5++;
        }
        dst[count]=src[i];
        return src;

}