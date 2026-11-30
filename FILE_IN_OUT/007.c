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
    
    
    fp = fopen("student_data","rb");
    
    if(fp == NULL)
    {
        printf("File not found\n");
        return 1;
    }
    
    while(fread(&s,sizeof(s),1,fp) == 1)
    {
        printf("%s %d %d %d\n",
        s.name,s.physics,
        s.chemistry,
        s.maths);
    }
    
    fclose(fp);
    
    return 0;
}