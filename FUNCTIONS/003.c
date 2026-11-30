#include<stdio.h>
void sum_pro(int *ptr1,int *ptr2)

{
    *ptr1=*ptr1+*ptr2;
    *ptr2=(*ptr1-*ptr2)**ptr2;
    
}

int main()
{
    int  sum, pro;
    printf("Enter the i/p: ");
    scanf("%d%d",&sum,&pro);

    sum_pro(&sum,&pro);

    printf(" sum=%d\n pro=%d\n",sum,pro);

    return 0;


}