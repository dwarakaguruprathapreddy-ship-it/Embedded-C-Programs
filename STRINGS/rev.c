#include<stdio.h>
long unsigned int my_strlen(const char *rev);
char* rev(char* rev);
int main()
{
    char str[100];
    printf("Enter the String: ");
    scanf("%[^\n]",str);

    printf("Reversed string is %s\n",rev(str));
}
// long unsigned int my_strlen(const char *rev)
// {
//     int count = 0;
//     while(rev[count])
//     {
//         count++;
//     }
//     return count;
// }

char* rev(char* rev)
{
    int start = 0, end = my_strlen(rev)-1;
    while(start<end)
    {
        char temp = rev[start];
        rev[start] = rev[end];
        rev[end] = temp;
        start++;
        end--;
    }
    return rev;
}

long unsigned int my_strlen(const char *rev)
{
    int count = 0;
    while(rev[count])
    {
        count++;
    }
    return count;
}

