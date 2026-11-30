// #include<stdio.h>
// int main(int argc,char* argv[])
// {
//     int i = 0;
//     while(argv[i])  // argv[i]!=null
//     {
//         printf("argv[%d]--------->%s\n",i,argv[i]);
//         i++;
//     }
// }

//WAP to find the sum of two numbers in command line arguments
// #include<stdio.h>
// #include<stdlib.h>
// int main(int argc,char* argv[])
// {
//     if(argc<3)
//     {
//         printf("Not enough arguments\n");
//         return 0;
//     }
//     printf("The sum is %d\n",atoi (argv[1])+  atoi (argv[2]));
// }   

// #include<stdio.h>
// #include<stdlib.h>
// int main(int argc,char* argv[])
// {
//     int sum = 0;
//     for(int i = 1 ; i < argc;i++)
//     {
//         sum = sum + atoi(argv[i]);
//     }
//     printf("The sum is %d and float %f\n",sum,(float)sum/argc - 1);

// }

// #include<stdio.h>
// #include<stdlib.h>
// int main(int argc,char* argv[],char* envp[])
// {
//     int i = 0;
//     while(envp[i])
//     {
//         printf("envp[%d]----->%s\n",i,envp[i]);
//         i++;
//     }
// }

// #include<stdio.h>
// #include<stdlib.h>
// #include<string.h>
// int main(int argc,char* argv[],char* envp[])
// {
//     if(argc<2)
//     {
//         printf("Not enough arguments\n");
//         return 0;
//     }
//     int i = 0;
  
//     char* var, *val;
//     while(envp[i])// envp[i]!=NULL:
//     {
//         var = strtok(envp[i],"=");
//         if(strcmp(argv[1],var)==0)
//         {
//             val = strtok(NULL,"=");
//             break;
//         }
//         i++;
//     }
//     if(envp[i]!=NULL)
//     {
//         printf("Found------>%s\n",val);
//     }
//     else
//     {
//         printf("%s is not found\n",argv[1]);
//     }
//     return 0;

// }  