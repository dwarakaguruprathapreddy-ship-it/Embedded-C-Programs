#include <stdio.h>

int print_bits(int, int);

int main()
{
    int num, n;
    
    printf("Enter num, n :\n");
    scanf("%d%d", &num, &n);
    
    printf("Binary form of %d: ", num);
    print_bits(num, n);
 }
 
int print_bits(int n1,int n)
{
    if(n > sizeof(int)*8)
    {
        n = sizeof(int)*8;
    }
    
    int i;
    for(i = n -1 ; i >= 0; i--)
    {
        printf("%d ",(n1 >> i)& 1);
    }
    
    return 0;
    
    
}