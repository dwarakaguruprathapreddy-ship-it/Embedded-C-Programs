// #include<stdio.h>
// int main()
// {
//     double value = 7.2;
//     void * ptr = &value;
//     printf("%#X\n",*(int *)ptr);
//     printf("%#X\n",*(int *)(ptr+4));
//     printf("%#hX\n",*(short *)ptr);
//     printf("%#hhX\n",*(char *)ptr);
//     printf("%#hhX\n",*(char *)(ptr+7));


// }

// WAP to write a function to swap 2 no of data types:
// #include<stdio.h>
// int  main()
// {
//     int size;
//     int a;
// }

// 

// #include<stdio.h>
// #include<stdlib.h>
// int main()
// {
//     while(1)
//     {
//         int i = 50000;
//         int * ptr=malloc(i++ * sizeof(double) );we have to use  free();
//     }
// }

// #include<stdio.h>
// #include<stdlib.h>
// int main()
// {
//     char * ptr = malloc(4 * sizeof(char));
//     for(int i = 0; i < 4; i++)
//     {
//         scanf("%c",&ptr[i]);
//     }
//     for(int i = 0; i < 4; i++)
//     {
//         printf("%d",ptr[i]);
//     }
//     printf("\n");
//     printf("%s\n",ptr);

//     int * ptr1 = malloc(5 *sizeof(int));
//     for(int i = 0; i < 5; i++)
//     {
//         scanf("%d",&ptr1[i]);
//     }
//     printf("------------------->\n");
//     for(int i = 0; i < 5; i++)
//     {
//         printf("%d\n",ptr1[i]);
//     }
//     printf("\n");

//     printf("free ptr\n");
//     free(ptr);
//     printf("free ptr2\n");
//     free(ptr1);

// }

// #include<stdio.h>
// int main()
// {
//     int num,n,m;
//     printf("Enter the num: ");
//     scanf("%d",&num);

//     printf("Enter the n: ");
//     scanf("%d",&n);

//     printf("Enter the M: ");
//     scanf("%d",&m);

//     if(num & (1<<n)) 
//     {
//         num = num & ~(1<<m);
//     }
//     printf("updated number : %d\n",num);
//     return 0;

// }


// realloc:
// #include<stdio.h>
// #include<stdlib.h>
// int main()
// {
//     int *ptr = malloc(5 *sizeof(int));// realloc(NULL,5*sizeof(int));
//     int i;
//     for(i = 0;i < 5 ; i++)
//     {
//         scanf("%d",&ptr[i]);
//     }

//     char *str = malloc(5 *sizeof(char));
//     for(i = 0;i < 5; i++)
//     {
//         scanf(" %c",&str[i]);
//     }
//     printf("For------>ptr\n");
//     for(i = 0;i < 5;i++)
//     {
//         printf("%d\t",ptr[i]);
//     }
//     printf("\n");

//     printf("for---->str\n");
//     for(i = 0; i < 5; i++)
//     {
//         printf("%c\t",str[i]);
//     }
//     printf("\n");

//     ptr = realloc(ptr,7 *sizeof(int));
//     printf("For------>ptr\n");
//     for(i = 0;i < 7;i++)
//     {
//         printf("%d\t",ptr[i]);
//     }
//     printf("\n");

//     str = realloc(str,8*sizeof(char));

//     printf("for------>str\n");
//     for(i = 0; i < 8; i++)
//     {
//         printf("%c\t",str[i]);
//     }
//     printf("\n");

//     free(ptr);// ptr = realloc(ptr,0);
//     free(str);// str = realloc(str,0);


// }

