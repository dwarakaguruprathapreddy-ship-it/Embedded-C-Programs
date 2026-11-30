// #include<stdio.h>
// #include<string.h>
// char *my_strcpy(char[],const char[]);
// int main()
// {
//      char dst[100],source[100];
//      printf("Enter the string: ");
//      scanf("%[^\n]",source);

//      printf("dst---->%s\n",my_strcpy(dst,source));
// }
// char *my_strcpy(char dst[],const char src[])
// {
//     int i;
//     while(src[i])
//     {
//         dst[i]=src[i];
//         i++;
//     }
//     dst[i]='\0';
//     return dst;

// }
///////////////////  STRCPY     ???????????
// #include<stdio.h>
// #include<string.h>
// int main()
// {
//     char src[6]= "Hello"; // source
//     char dest[4];

//     printf("%s\n",strcpy(dest,src));
//     printf("%s\n",dest);
//     return 0;

/* Here output is undefined behaviour because strcpy never, 
checks the destination array size and  it copies until it reaches the NULL character in source whatever the input; */
// }

///// we can also chain togetther a series of strcpy calls  /////////
// #include<stdio.h>
// #include<string.h>
// int main()
// {
//     char src[10] = "Hello";
//     char dst[10];
//     char dst1[10];

//     strcpy(dst1,strcpy(dst,src));
//     printf("%s\n%s\n",dst,dst1);
//     return 0;
// }

///// STRNCPY /////
// #include<stdio.h>
// #include<string.h>
// int main()
// {
//     char src[6] = "Hello";
//     char dest[4];
//     strncpy(dest,src,sizeof(dest));
//     printf("%s\n",dest); 
//     return 0;
// output is leads to undefined behaviour because srncpy copies hell then it prints unprofessional output;
// }

// #include<stdio.h>
// #include<string.h>

// int main()
// {
//     char src[6] = "Hello";
//     char dst[6] ;
//     strncpy(dst,src,sizeof(dst));
//     dst[sizeof(dst)-1] = '\0';
//     printf("%s\n",dst);
//     return 0;
// }


 /* Undefined behaviour */

// #include<stdio.h>
// #include<string.h>
// int main()
// {
//     char str1[11] = "Helloworld"; 
//     char str2[5];
//     strcpy(str2,str1);
//     printf("%s\t%s\n",str1,str2);
    
// }

// #include<stdio.h>
// #include<string.h>
// int main()
// {
//     char str1[12] = "Hello world";
//     char str2[20];
//     strcpy(str2,str1);
//     printf("%s\t %s\n",str1,str2);
// }
// #include<stdio.h>
// int main()
// {
//     int a =10;
//     if(a=0)
//     {
//         printf("A");
//     }
//     else
//     {
//         printf("B");
//     }
// }










