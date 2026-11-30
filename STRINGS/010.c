// #include<stdio.h>
// #include<string.h>
// int input(char str[],int n);
// int main()
// {
//     char str[100];
//     printf("Enter  the string: ");
//     int n = input(str,5);
//     printf("%d %s\n",n,str);
//     return 0;
// }

// int input(char str[],int n)
// {
//     char ch, i=0;
//     while((ch = getchar())!= '\n')
//     {
//         if(i<n)
//         {
//             str[i++] = ch;
//         }
//     }
//     str[i] = '\0';
//     return i;
// }

#include<stdio.h>
int main()
{
    int ch;
    for(ch = 'A' ; ch <= 'Z' ; ch++)
    {
        putchar(ch);
    }
    return 0;
}

