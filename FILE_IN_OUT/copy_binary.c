#include<stdio.h>
int main ()
{
    FILE *fptr1,*fptr2;
    if((fptr1 = fopen("/mnt/c/Users/dwara/Videos/Captures/newfile.mp4","r"))==NULL)
    {
        fprintf(stderr,"File not found 001\n");
        return 0;
    }

    if((fptr2 = fopen("video_copy.mp4","w"))==NULL)
    {
        fprintf(stderr,"File not found 002\n");
        return 0;
    }
    char  ch ;
    while((fread (&ch,1,1,fptr1)!=0))
    {
        fwrite(&ch,1,1,fptr2);
    }
    fclose(fptr1);
    fclose(fptr2);

}