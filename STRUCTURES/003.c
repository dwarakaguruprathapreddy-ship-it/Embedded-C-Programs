
#include<stdio.h>
struct Address
{
    char state[30];
    int zip;
};

struct student  
{
    char name[30];
    int age;
    struct Address address;// This means address is a member of student,and its type is struct Address;
};

int main()
{
    struct student stud1 = {"Ravi",20,{"karnataka",570001}};
    struct student stud2;
    
    printf("Enter the name: ");
    scanf("%s",stud2.name);
    
    printf("Enter the age: ");
    scanf("%d",&stud2.age);
    
    printf("Enter the state: ");
    scanf("%s",stud2.address.state);
    
    printf("Enter the Zip: ");
    scanf("%d",&stud2.address.zip);
    
    printf("\n student1:\n");
    printf("Name---->%s\n",stud1.name);
    printf("Age----->%d\n",stud1.age);
    printf("State--->%s\n",stud1.address.state);
    printf("Zip----->%d\n",stud1.address.zip);
    
    
    printf("\n student2:\n");
    printf("Name---->%s\n",stud2.name);
    printf("Age----->%d\n",stud2.age);
    printf("State--->%s\n",stud2.address.state);
    printf("Zip----->%d\n",stud2.address.zip);
    
}