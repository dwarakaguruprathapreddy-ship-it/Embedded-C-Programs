#include <stdio.h>

int circular_left(int, int);
int print_bits(int);

int main()
{
    int num, n, ret;
    
    //printf("Enter the num:");
    scanf("%d", &num);
    
    //printf("Enter n:");
    scanf("%d", &n);
    
    ret = circular_left(num, n);
    
    print_bits(ret);
    return 0;
}
int circular_left(int num,int n)
{
    int bits = sizeof(int) * 8;
    n = n % bits;
    return (num << n) | ((unsigned int)num >> (bits - n));
}
int print_bits(int num)
{
    int i;
    int bits = sizeof(int) * 8;
    printf("Result in Binary: ");
    for(i = bits - 1; i >= 0; i--)
    {
        printf("%d ",(num >> i) & 1);
    }
    return 0;
}