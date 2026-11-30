#include<stdio.h>

int main()
{
    FILE *fptr;

    if((fptr = fopen("text_copy.txt","r")) == NULL);
    {
        printf("File not found\n");
        return 0;
    }
    printf("%ld\n",ftell(fptr));
    printf("%ld\t %c\n",ftell(fptr),fgetc(fptr));
    fseek(fptr,3,SEEK_CUR);
     printf("%ld\t %c\n",ftell(fptr),fgetc(fptr));

}