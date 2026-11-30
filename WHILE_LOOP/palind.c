#include<stdio.h>
int main()
{
    int num;
    printf("ENTER YOUR PALINDROME:");// A palindrome is number ,word,or string that reads the same forward and backward:
    scanf("%d",&num);// take the input from user. And the address location is num=121;
    int temp=num;// is for store the value for some time
    int rev=0;
    while(num>0)
    {
        rev=num%10+rev*10;//  (gets the last digit)we divide the number from whatever the user is typed and then add the reminder with whatever we got in the rev=0*10;op:1+0*10:
    
        num=num/10;// for removing the last digit
    }
    if (rev == temp)
        {
            printf("Palindrome\n");
        }
        else
        {
            printf("not palindrome\n");
        }
        printf("%d\n",rev);
        return 0;

}