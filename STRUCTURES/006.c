#include<stdio.h>
struct student
{
    char c;
    int num;
    float f;
    char name[20];
};

int main()
{
    struct  student s1 = {'a',10,15.6,"hello"};
    
    printf("%c %d %g %s",s1.c,s1.num,s1.f,s1.name);
}