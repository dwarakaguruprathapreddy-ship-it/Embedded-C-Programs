#include<stdio.h>
int main()
{
    FILE *fptr1, *fptr2;
    if((fptr1 = fopen("text.txt","r"))==NULL)
    {
        printf("File not found\n");
        return 0;
    }
    if((fptr2 = fopen("text_copy.txt","w"))==NULL)
    {
        printf("File not found\n");return 0;
    }
    char ch;
    while((ch = fgetc(fptr1))!=EOF)
    {
        fputc(ch,fptr2);
    }
    fclose(fptr1);
    fclose(fptr2);


}