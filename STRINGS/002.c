#include<stdio.h>
char* rev(char []);
int my_strlen(const *);
int main()
{
    char str[100];
    printf("Enter the name : ");
    scanf("%[^\n]",str);

    printf( "After reverse %s",rev(str));
}
char* rev(char rev[])
{
    int start=0,end= my_strlen(rev)-1;

    while(start<end)
    {
        char temp=rev[start];
        rev[start]=rev[end];
        rev[end]=temp;
        start++;
        end--;
    }
    return rev;

}
int my_strlen(const *str )
{
    int count=0;
    while(str[count])
    {
        count++;
    }
    return count;
}
