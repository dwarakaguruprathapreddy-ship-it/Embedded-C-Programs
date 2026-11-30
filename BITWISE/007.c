#include <stdio.h>

int replace_nbits_from_pos(int, int, int, int);

int main()
{
    int num, a, b, val, res = 0;
    
    printf("Enter num, a, b, and val:");
    scanf("%d%d%d%d", &num, &a, &b, &val);
    
    res = replace_nbits_from_pos(num, a, b, val);
    
    printf("Result = %d\n", res);
}
int replace_nbits_from_pos(int n, int a, int b, int val)
{
    int num;  
    int mask;
    num = b - a + 1; // This is the formula
    

    mask = (1 << num) - 1;
    
    
    val = val & ~(mask << a);
    
    
    val = val | ((n & mask) << a);
    
    return val;
    
}