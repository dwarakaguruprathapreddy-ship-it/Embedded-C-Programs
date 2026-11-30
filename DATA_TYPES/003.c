#include <stdio.h>
int main()
{
    // float values
    double num1,num2,num3;
    printf("input: ");
    scanf("%lf %lf %lf",&num1,&num2,&num3);
    double max=(num1+num2+num3)/3;
    printf("output= %f",max);
    return 0;
    
}