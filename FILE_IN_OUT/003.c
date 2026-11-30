#include<stdio.h>

int main()
{
    FILE *fptr;

    if((fptr = fopen("TextCopy.txt","w")) == NULL)
    {
        printf("File not found\n");
        return 0;
    }
    
    if(ferror(fptr))
    {
        printf("Errror indicator is set----001\n");
    }
    else
    {
        printf("Errror indicator is not set----001\n");
    }
    char ch = fgetc(fptr); //trying to read in write mode --error


    if(ferror(fptr))
    {
        printf("Errror indicator is set----002\n");
    }
    else
    {
        printf("Errror indicator is not set----002\n");
    }

    clearerr(fptr);// clearing the error indicator;

    if(ferror(fptr))
    {
        printf("Errror indicator is set----003\n");
    }
    else
    {
        printf("Errror indicator is not set----003\n");
    }

    fclose(fptr);

    return 0;
}