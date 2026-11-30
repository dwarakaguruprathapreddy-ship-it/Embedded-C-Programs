#include<stdio.h>
struct byte
{
    unsigned int low : 4;
    unsigned int high : 4;
    
    
};
int main()
{
    unsigned int num;
    struct byte val;
   // printf("Enter the hexa-decimal value: ");
    scanf("%x",&num);
    
    val.high = (num >> 4) & 0xF;
    val.low = num & 0xF;
    
    //printf("Before swapping: %02X\n",num);
    
    // swap the two nibbles;
    
    unsigned int temp;
    temp = val.high;
    val.high = val.low;
    val.low = temp;
    
    num = (val.high << 4) | val.low;
    
    printf("After swap nibble : %02X\n",num);
    
    return 0;
    
    
    
    
}