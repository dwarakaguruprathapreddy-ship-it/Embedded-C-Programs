#include<stdio.h>
int main()
{
    FILE *fptr ;
    if((fptr = fopen("newfile.txt","w+"))== NULL)
    {
        printf("FILE IS NOT FOUND");
        return 0;
    }
    char ch = '-', oper[]="is", ch1 , oper1[5];
    int a = 66 ,a1;
    float f = 66.503 , f1;
    double d = 125.6576 , d1;
    int ret = fprintf(fptr,"%d %c %f %s %lf\n",a,ch,f,oper,d);
    printf("returned values are %d\n",ret);
    rewind(fptr);
    int ret1 =  fscanf(fptr,"%d %c %f %s %lf",&a1,&ch1,&f1,oper1,&d1);
    printf("scanning items are---->%d\n",ret1);

    printf("%d %c %f %s %lf\n",a1,ch1,f1,oper1,d1);




}