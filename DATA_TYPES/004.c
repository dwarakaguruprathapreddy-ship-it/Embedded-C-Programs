#include <stdio.h>
int main()
{
    double fahren;
    printf("Enter a fahrenheit value :");
    scanf("%lf",&fahren);
    double celsius = (fahren-32)*5/9;
    printf(" celsius output = %lf",celsius);
    return 0;
    
}