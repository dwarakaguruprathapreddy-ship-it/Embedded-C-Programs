#include<stdio.h>
int main()
{
    int x=0x12345678;
    char*ptr=(char *)&x;
    if(*ptr==0x78)
    {
        printf("Ours is a Little endian\n");
    }
    else
    {
        printf("Big endian");
    }
}