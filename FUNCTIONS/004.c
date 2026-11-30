#include<stdio.h>
float my_average(float n1,float n2,float n3)
{
    float average;
    average=(n1+n2+n3)/3;
    return average;
}




int main()
{
    int num1, num2, num3;
    //printf("Enter 3 numbers: ");
    scanf("%d%d%d",&num1,&num2,&num3);
    printf("Average is %g",my_average(num1,num2,num3));
}