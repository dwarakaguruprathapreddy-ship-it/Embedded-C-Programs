#include <stdio.h>

int circular_right(int, int);
int print_bits(int);

int main()
{
    int num, n, ret;
    
    //printf("Enter the num:");
    scanf("%d", &num);
    
    //printf("Enter n:");
    scanf("%d", &n);
    
    ret = circular_right(num, n);
    
    print_bits(ret);
}
int circular_right(int num,int n)
{
    int bits = sizeof(int) * 8;
    
    n = n % bits;
    
    return ((unsigned int)num >> n) | ((unsigned int)num << (bits - n));
}

int print_bits(int num)
{
    int i;
    printf("Result in Binary: ");
    for (i = sizeof(int) * 8 - 1; i >= 0; i--)
    {
        printf("%d ",(num >> i) & 1);
    }
    return 0;
}