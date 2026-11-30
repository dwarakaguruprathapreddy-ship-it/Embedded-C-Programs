// #include<stdio.h>
// #include<string.h>
 
// struct student
// {
//     int id;
//     char name[20];
//     char address[60];

// }st1,st2={10,"Tendulkar","Mumbai"};
// struct student st3;

// int main()
// {
//     struct student var,var1={45,"rohit","bombay"},var3;
//     printf("var----->%d %s %s\n",var.id,var.name,var.address);
//     printf("var1----->%d %s %s\n",var1.id,var1.name,var1.address);
//     var3.id  = 18;
//     scanf("%s",var3.name);
//     strcpy(var3.address,"banglore");
//     printf("var3----->%d %s %s\n",var3.id,var3.name,var3.address);
//     var3.address[0]='B';
//     printf("var3----->%d %s %s\n",var3.id,var3.name,var3.address);
//     printf("st1----->%d %s %s\n",st1.id,st1.name,st1.address);
//     printf("st2----->%d %s %s\n",st2.id,st2.name,st2.address);
//     printf("st3----->%d %s %s\n",st3.id,st3.name,st3.address);
    
// }



// #include<stdio.h>
// #include<string.h>

// struct student
// {
//     int id;
//     char name[20];
//     char address[60];
// };

// int main()
// {
//     struct student var={66,"GURU","AREY"};
//     struct student *ptr=&var;
    
//     printf("%d %s %s\n",ptr->id,ptr->name,ptr->address);

// }


// #include<stdio.h>

// struct student
// {
//     int id;
//     char name[100];
//     char address[100];
// };
// struct student scan(struct student s1);
// void print(struct student scan);
// int main()
// {
//     struct student var;
//     print(scan(var));// pass by value;
// }

// struct student scan(struct student s1)
// {
//     printf("Enter the id, name,address : ");
//     scanf("%d %s %s",&s1.id,s1.name,s1.address);
//     return s1;
// }
// void print(struct student s1)
// {
//     printf("Entered the id name address are---->%d %s %s",s1.id,s1.name,s1.address);
// }

// #include<stdio.h>

// struct student
// {
//     int id;
//     char name[100];
//     char address[100];
// };
// struct student scan(struct student *s1);
// void print(struct student *s1);
// int main()
// {
//     struct student var;
//     scan(&var);// pass by reference
//     print(&var);
// }

// struct student scan(struct student *s1)
// {
//     printf("Enter the id, name,address : ");
//     scanf("%d %s %s",&s1->id,s1->name,s1->address);
//     return *s1;
// }
// void print(struct student *s1)
// {
//     printf("Entered the id name address are---->%d %s %s",s1->id,s1->name,s1->address);
// }

// #include<stdio.h>

// struct student
// {
//     int id;
//     char name[200];
//     char address[100];


// };
// void scan(struct student ptr[],int size);
// void print(struct student ptr[],int size);
// int main()
// {
//     int size;
//     printf("Enter the number of elements : ");
//     scanf("%d",&size);
//     struct  student arr[size];
//     scan(arr,size);
//     print(arr,size);
// }
// void scan(struct student ptr[],int size)
// {
//     for(int i=0;i<size;i++)
//     {
//         printf("Enter the values of %d\n",i+1);
//         scanf("%d %s %s",&ptr[i].id,ptr[i].name,ptr[i].address);
//     }
// }
// void print(struct student ptr[],int size)
// {
//     for(int i=0;i<size;i++)
//     {
//         printf("%d %s %s\n",ptr[i].id,ptr[i].name,ptr[i].address);
//     }
// }


// //08-07-26;   structure paddling
// #include<stdio.h>
// #pragma pack(1)// completely avoid padding // pack of 1 byte
// typedef struct 
// {
//     /* data */
//     char ch1;
//     short s;
//     int id1;
//     char ch2;// if we change the datatype then whole program value should change 
//     int id2;
// }nick_name;

// int main()

// {
//     nick_name var;
//     printf("%lu %lu\n",sizeof(nick_name),sizeof(var));
//     printf("&ch1---%d\n",&var.ch1);
//     printf("&s---%d\n",&var.s);
//     printf("&id1---%d\n",&var.id1);
//     printf("&ch2---%d\n",&var.ch2);
//     printf("&id2---%d\n",&var.id2);
// }

// #include<stdio.h>

// typedef struct 
// {
//     /* data */
//     int id;
//     char name[20];

// }student;
// typedef struct 
// {
//     /* data */
//     student arr[3];
//     int count;
// }faculty;
// int main()
// {
//     faculty var;
//     printf("Enter the details of 3 students:\n");
//     for(int i=0; i<3 ; i++)
//     {
//         printf("Enter the id and name: ");
//         scanf("%d %s",&var.arr[i].id,var.arr[i].name);
        

//     }
//     printf("Enter count: ");
//     scanf("%d",&var.count);

//     printf("\nFaculty Details:\n");
//     for(int i=0;i<3;i++)
//         {
//             printf("id = %d,Name = %s\n",var.arr[i].id,var.arr[i].name);
//         }
//         printf("count--->%d\n",var.count);
//     return 0;
// }
