#include <stdio.h>
int main()
{
    // simple interest
    float principle,rate,time;
    printf("Enter principle, rate and time: ");
    scanf("%f %f %f",&principle,&rate,&time);
    float simple_interest=(principle*rate*time)/100;
    printf("Simple Interest = %g",simple_interest);
    return 0;
}