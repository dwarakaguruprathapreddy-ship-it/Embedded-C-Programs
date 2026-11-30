#include<stdio.h>
void sum_pro(int n1 ,int n2,int *ptr1,int *ptr2)

{
    *ptr1=n1+n2;
    *ptr2=n1*n2;
    
}

int main()
{
    int num1, num2, sum, pro;
    printf("Enter the i/p: ");
    scanf("%d%d",&num1,&num2);

    sum_pro(num1,num2,&sum,&pro);

    printf(" sum=%d\n pro=%d\n",sum,pro);

    return 0;


}