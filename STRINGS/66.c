
// In string literal addresses these str and str1 have same addresses if they have same characters;  
 

// #include<stdio.h>
// int main()
// {
//     char *str = "Hello";
//     char *str1 = "Hello";
//     printf("%p\n",str);
//     printf("%p\n",str1);
//     return 0;
    
// }

// #include<stdio.h>
// int main()
// {
//     char *str = "Hello";
//     str = "G";
//     printf("%s\n",str);
//     return 0;
// }

// #include<stdio.h>
// int main()
// {
//     char str[7]= "Hello";
//     printf("%s\n",str);
//     return 0;
// }



//here %m.ns is used to print just a part of the string where n is the no.of characters to be displayed -
// and m denotes the size of the field within which the string will be displayed 
// #include<stdio.h>
// int main()
// {
//     char *a="Hello world";
//     printf("%6.5s",a);
// }

// #include<stdio.h>
// int main()
// {
//     char *s = "Hello";
//     puts(s);
// }      

// #include<stdio.h>
// int main()
// {
//     char str[10];
//     printf("Enter trhe string: ");
//     fgets(str,sizeof(str),stdin);
//     printf("%s",str);
// }

// #include<stdio.h>
// int main()
// {
//     int ch;
//     for(ch = 'A'; ch < 'Z'; ch++)
//     {
//         putchar(ch);// putchar is used to print a single character on the screen.
//     }
//     return 0;
// }

// #include<stdio.h>
// int main()
// {
//     int ch = 32;
//     putchar(ch);
// }

// #include<stdio.h>
// int main()
// {
//     char ch;
//     printf("Enter the character: ");
//     ch = getchar();

//     printf("Entered character is : ");
//     putc(ch,stdout);
// }

// #include<stdio.h>
// int main()
// {
//     fputc('A',stdout);
//     return 0;
// }