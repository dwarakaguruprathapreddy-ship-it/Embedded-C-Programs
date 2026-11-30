#include<stdio.h>
float my_fah(float);
int main()
{
    int fahrenheit;
    printf(" ");
    scanf("%d",&fahrenheit);
    printf("%f",my_fah(fahrenheit));
}

float my_fah(float celsius)
{
    celsius=(celsius-32)*5/9;
    return celsius;
}