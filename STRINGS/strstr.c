#include<stdio.h>
#include<string.h>
int main()
{
    char str[]="Programming";

    char *ptr = strchr(str,'R');

    if(ptr != NULL)
    {
        printf("%s\n",ptr);
    }
    else
    {
        printf("Character is not found.\n");
    }
    return 0;
}