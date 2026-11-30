// #include<stdio.h>
// #include<string.h>
// long unsigned int my_strlen(const char *);
// int main()
// {
//     char str[100];
//     printf("Enter the string: ");
//     scanf(" %[^\n]",str);

//     printf("The length of the string--->%lu\n",my_strlen(str));
// }
// long unsigned int my_strlen(const char *ptr)
// {
//     long unsigned int count =0;

//     while(ptr[count])
//     {
//         count++;
//     }
//     return count;

// }

// #include<stdio.h>
// int main()
// {
//     printf("size = %zu bytes\n",sizeof(unsigned long));
//     printf(" Bits -->%zu\n",sizeof(unsigned long)* 8);
//     return 0;
// }


// #include<stdio.h>
// #include<string.h>
// int main(){

//     char *str = "Hello world";

//     printf("%ld\n",strlen(str));
//     // strlen calucates the length of the string not the length of the array;
//     return 0;
// }