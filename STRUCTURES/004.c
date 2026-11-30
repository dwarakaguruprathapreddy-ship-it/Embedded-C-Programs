#include<stdio.h>
struct student
{
    char name[30];
    int rollno;
    float marks;
};

int main()
{
    struct student stud_list1[2] = {{"Guru",408,99},{"Prathap",412,86}};
    struct student stud_list2[2];
    
    int i;
    printf("\nstudent list1:\n");
    for(i = 0; i < 2; i++)
    {
        printf("Name-->%s\n",stud_list1[i].name);
        printf("Rollno->%d\n",stud_list1[i].rollno);
        printf("Marks--->%.2f\n",stud_list1[i].marks);
    }
    
    for(i = 0;i < 2; i++)
    {
        printf("\nEnter the name: ");
        scanf("%s",stud_list2[i].name);
        
        printf("Enter the rollno: ");
        scanf("%d",&stud_list2[i].rollno);
        
        printf("Enter the marks: ");
        scanf("%f",&stud_list2[i].marks);
    }
    
    printf("\nstudent list2:\n");
    for(i = 0; i < 2; i++)
    {
        printf("\nName-->%s\n",stud_list2[i].name);
        printf("Rollno->%d\n",stud_list2[i].rollno);
        printf("Marks--->%.2f\n",stud_list2[i].marks);
    }
}
