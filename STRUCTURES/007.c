#include<stdio.h>

struct student
{
    char name[50];
    int physics;
    int chemistry;
    int maths;
};
int main()
{
    struct student s;
    int n, i;
    
    printf("Enter the number of students : ");
    scanf("%d",&n);
    
    
    for(i = 0; i < n; i++)
    {
        printf("Enter name of the student : ");
        scanf(" %49s",s.name);
        
        printf("Enter P, C and M marks : ");
        scanf("%d %d %d",
        &s.physics,
        &s.chemistry,
        &s.maths);
    }
    return 0;
}