#include<stdio.h>
int main()
{
    FILE* fp;
    fp = fopen("text.txt","w+");
    if(fp == NULL)
    {
        printf("File not found\n");
        return 1;
    }
    fprintf(fp,"Hello Guru\n");
    fprintf(fp,"This is text file.\n");
    
    fseek(fp,0,SEEK_SET);
    
    int ch;
    while((ch = fgetc(fp)) != EOF)
    {
        printf("%c",ch);
    }
    
    fclose(fp);
    
    return 0;
    
    
    
    
}