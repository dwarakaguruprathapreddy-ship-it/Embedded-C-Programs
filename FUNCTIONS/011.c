#include<stdio.h>
float fun_temp(float);// function declaration

int main()  // function calling
{
     float fahrenheit;
    //printf("Enter the fahrenheit : ");
    scanf("%f",&fahrenheit);
    printf("Degree Celsius %f",fun_temp(fahrenheit));
}


 float fun_temp(float F) // function definition
{
     float c= (float)5/9*(F-32);
    return c;
}