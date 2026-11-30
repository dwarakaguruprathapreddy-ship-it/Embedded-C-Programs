#include<stdio.h>

struct student
{
    char str[100];
    int id;
    char str1[100];
};

int main()
{
    struct student var={"Emertxe",100,"Bangalore"},var2={"Web stack",200,"Chennai"};
    printf("Structure 1 has name = %s,id = %d,address = %s\n",var.str,var.id,var.str1);
    printf("Structure 2 has name = %s,id = %d,address = %s\n",var2.str,var2.id,var2.str1);
}