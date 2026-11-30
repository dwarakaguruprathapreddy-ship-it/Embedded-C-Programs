// #include<stdio.h>
// #include<string.h>
// int main()
// {
//     char str[20]="hello";
//     printf("%s\n",str);
//     str[1]='E';
//     printf("%s\n",str);
//      //str="hi"; trying to change the base address of an array
//     scanf("%s",str);
//     printf("%s\n",str);
//     strcpy(str,"virat");
//     printf("%s\n",str);
// }


// #include<stdio.h>
// #include<string.h>
// int main()
// {
//     char *str="hello";
//     printf("%s\n",str);
//     //str[1]='E';trying to modify the code segment
//     str="wednesday";
//     printf("%s\n",str);
//     //scanf("%s",str); Trying to store your scanned string in the codesegment
//     // strcpy(str,"virat"); Trying to copy in the code segment;

// }



#include<stdio.h>
#include<string.h>
int main()
{
    char*str1="hello";
    char *str2="hello";
    char arr[]="hello";
    char arr1[]="hello";
    if(str1==str2)
    {
        printf("string laterals are shared\n");

    }
    else
    {
        printf("string laterals are not shared\n");

    }
    if(arr==arr1)
    {
        printf("Modifiable strings are shared\n");

    }
    else
    {
        printf("Modifiable strings are not shared\n");
    }
    return 0;

}


// #include<stdio.h>
// #include<string.h>
// char *my_strchr(const char *s, int c);
// int main()
// {
//     char str[100];
//     char ch;
//     printf("Enter the strings:");
//     scanf("%[^\n]",str);
//     printf("Enter the character :");
//     scanf(" %c",&ch);
//     char *ret=my_strchr(str,ch);
//     if(ret == NULL)
//     {
//         printf("Character is not found\n");

//     }
//     else
//     {
//         printf("%s\n",ret);
//     }
// }

//     char *my_strchr(const char * s, int c)

//     {
//         int i=0;

//         while(s[i])
//         {
//             if(s[i]==c)
//             {
//                 return (char *) s+i;
//             }
//             i++;
//         }
//         return NULL;
//     }



// #define _GNU_SOURCE 
// #include<stdio.h>
// #include<string.h>
// int main()
// {
//     char haystack[100], needle[20];
    
//     printf("Enter the original string : ");
//     scanf("%[^\n]",haystack);

//     printf("Enter the string to be searched : ");
//     scanf(" %[^\n]",needle);
    
//     char *ret= strstr(haystack,needle);
//     if(ret==NULL)
//     {
//         printf("STRSTR---->Your substring is not found\n");
//     }
//     else
//     {
//         printf("STRSTR---->sunstring found %s\n",ret);

//     }
//     ret=strcasestr(haystack,needle);
//     if(ret==NULL)
//     {
//         printf("STRCASESTR---->Your substring is not found\n");
//     }
//     else
//     {
//         printf("STRCASESTR---->sunstring found %s\n",ret);

//     }
//     return 0;

// }

// 19-06-2025

// strtok --> the entire string divided into tokens and delimits are used for that;
// ---> if no more tokens are found.strtok() returns NULL;

// #include<stdio.h>
// #include<string.h>
// int main()
// {
//     char str[]="www.emertxe.com/banglore";
//     char del[]="./";
//     int len = strlen(str);
//     char *ret=strtok(str,del);

//     if(ret==NULL)
//     {
//         printf("Tokens not found\n");   
//     }
//     else
//     {
//         printf("%s\n",ret);

//     }
//     while ((ret=strtok(NULL,del))) // same as   ((ret=strtok(NULL,del)!=NULL) 
//     {
//         printf("%s\n",ret);
//     }

//     int i;
//     for(i=0;i<len;i++)
//     {
//         printf("%d-----%c\n",str[i],str[i]);
//     }


// }

    
