#include<stdio.h>
int main()
{
    int odd,i,sum=0,average;
    printf("ENTER ODD NUMBER:");
    scanf("%d",&odd);
    i=1;//initialization
    while(i<=odd)//condition
    {
        printf("%d\n",i);
        sum=sum+i;
        i=i+2;//post evaluation

    }
    printf("sum of odd numbers=%d\n",sum);
    average=(odd+1)/2;
    printf("%d\n",average);
    return 0;
}