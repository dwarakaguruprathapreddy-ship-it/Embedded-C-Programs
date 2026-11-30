#include<stdio.h>
int main()
{
    FILE *fptr;
    if((fptr = fopen("text.txt","w+"))== NULL)
    {
        printf("file not found");
        return 0;

    }
    fputs("abcdabcbcdaabc",fptr);
    
    fseek(fptr,0,SEEK_SET);
    char ch;

    while ((ch = fgetc(fptr))!= EOF )
    {
        if(ch == 'c')
        {
            printf("character c is in %ld position\n",ftell(fptr));
        }

    }
    fclose(fptr);
    return 0;
}