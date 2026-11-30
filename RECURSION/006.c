#include <stdio.h>
int factorial(int num);
int main()
{
   static int num;
   printf("Enter the value of N: ");
   scanf("%d",&num);
   
   if(num < 0)
   {
        printf("Invalid input\n");
   }
   else
   {
        printf("Factorial of the given number is %d\n",factorial(num));
   }
   
   return 0;
}
int factorial(int num)
{

    if(num)
    {
        return num*factorial(num -1);
    }
    else
    {
        return 1;
    }
    
}