#include<stdio.h>
float fun(float *);
int main()
{
    float age;
    printf("Enter the age : ");
    scanf("%f",&age);
    float value=fun(&age);
    
    printf("Age after increasing by 20 is %g",value);
}
float fun(float *ptr)
{
    *ptr+=20;
    return *ptr;
    
}