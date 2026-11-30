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
    FILE*fp;
    struct student s;
    int n, i;
    
    fp = fopen("student_data","wb");
    
    if(fp == NULL)
    {
        printf("File not found\n");
        return 1;
        
    }
    
    printf("Enter the number of students : ");
    if(scanf("%d",&n)!= 1);
    {
        fclose(fp);
        return 2;
    }
    
    for(i = 0; i < n; i++)
    {
        printf("Enter name of the student : ");
        scanf(" %49s",s.name);
        
        
        printf("Enter P,C and M marks : ");
        scanf("%d %d %d",&s.physics,&s.chemistry,&s.maths);
        
        fwrite(&s,sizeof(s),1,fp);
    }
    fclose(fp);
    
    return 0;
}