#include<stdio.h>
#include<string.h>
struct student
{
    int id;
    char name[100];
};

int main()
{
    struct student var = {66,"Guru"};
    struct student *ptr;
    
    // pointer pointing to structure;
    
    ptr = &var;
    
    // Accessing structure elemens using * operator
    printf("Before Modification:\n");
    printf("Id = %d\n",(*ptr).id);
    printf("name = %s\n",(*ptr).name);
    
    // Modifying structure elements using -> operator
    ptr->id=100;
    strcpy(ptr->name,"Reddy");
    
    // Modifying elements;
    
    printf("\nAfter modification:\n");
    printf("id = %d\n",ptr->id);
    printf("name = %s\n",ptr->name);
    
    return 0;
    
}