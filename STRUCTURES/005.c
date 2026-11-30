#include<stdio.h>
struct student
{
    char name[20];
    int age;
};


void callbyvalue(struct student s1);
void reference(struct student *s1);
int main()
{
    struct student stud = {"Guru",23};
    callbyvalue(stud);//pass by value
    reference(&stud);// pass by reference
}

void callbyvalue(struct student s1)
{
    printf("\npass by value:\n");
    printf("Name--->%s\n",s1.name);
    printf("Age---->%d\n",s1.age);
}

void reference(struct student *s1)
{
    printf("\nPass by reference:\n");
    printf("Name--->%s\n",s1->name);
    printf("Age--->%d\n",s1->age);
    
}