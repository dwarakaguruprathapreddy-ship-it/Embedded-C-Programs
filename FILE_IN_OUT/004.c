#include<stdio.h>
int main()
{
    FILE *fp1, *fp2;
    fp1 = fopen("text.txt","r");
    fp2 = fopen("text_copy.txt","w");
    
    if(fp1 == NULL || fp2 == NULL)
    {
        printf("File not found\n");
        return 1;
    }
    
    int ch;
    while ((ch = fgetc(fp1)) != EOF)
    {
        fputc(ch,fp2);
    }
    fclose(fp1);
    fclose(fp2);
    
    printf("File copied successfully\n");
    
    return 0;
}