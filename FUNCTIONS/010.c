#include<stdio.h>
int my_square(int);  // FUNCTION DECLARATION


int main()     // FUNCTION CALLING
{
    int square;
    printf("Enter the number : ");
    scanf("%d",&square);
    printf("square is %d",my_square(square));
}



int my_square(int x) // FUNCTION DEFINITION
{
    int y=x*x;
    return y;
}