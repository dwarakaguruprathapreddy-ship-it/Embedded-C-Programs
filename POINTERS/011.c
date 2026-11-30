#include<stdio.h>
int main()
{
    int num=0x12345678;
    char *ptr=(char *)&num;
    
    if(*ptr==0x78)
    {
        printf("Ours is a little endian");
    }
    else
    {
        printf("Ours is a big endian");
    }
}