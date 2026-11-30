// #include<stdio.h>
// int main()
// {
//     // char str[20];
//     // printf("Enter the character: ");
//     // scanf("%[^z]",str);

//     // printf("%s\n",str);
//     // return 0;
// }




// #include<stdio.h>
// int main()
// {
//     char str[]={'h','e','l','l','o'};
//     // char sr1[]="world";
//     printf("%s",str);
//     return 0;

// }

#include<stdio.h>
#include<string.h>
int main()
{
    char str1[]="Apple";
    char str2[]="Apply";

    int result = strncmp(str1,str2,5);// str1 = "Apple" and str2 ="Apply";
    // if the str1 is not equal to str2 then it returns negative value;

    printf("%d\n",result);
    return 0;
}