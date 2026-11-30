#include<stdio.h>
   
int main()
{
    FILE* fp;
    fp = fopen("text.txt","w");
    if(fp == NULL)
    {
        printf("File not found\n");
        return 1;
    }
    fputs("abcdabcbcdaabc",fp);
    fseek(fp,0,SEEK_SET);
    
    
    int ch;
    while((ch = fgetc(fp)) != EOF)
    {
        if(ch == 'c')
        {
            printf("position = %ld\n",ftell(fp)-1);
            break;
        }
    }
    fclose(fp);
    return 0;
    
}