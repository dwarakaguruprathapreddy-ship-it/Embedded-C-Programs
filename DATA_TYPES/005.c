#include <stdio.h>
int main()
{
    int fahrenheit;
    float celsius;
    printf("enter a number:");
    scanf("%d",&fahrenheit);
    celsius=(float)(fahrenheit-32)*5/9;
    printf("celsius is %f",celsius);
    return 0;
}