#include <stdio.h>
int main()
{
    int age;
    float ticket_price=100.00;
    printf("Age =");
    scanf("%d",&age);
    if(age<5)
    {
        ticket_price=0;
        printf("Children under 5 years old get in free!\n");
    }
    else if(age>=5 && age<=12)
    {
        ticket_price=100-(50*100/100);
    }
    else if (age>=65)
    {
        ticket_price=100-(20*100/100);
    }
    printf("Ticket price:Rs.%.2f\n",ticket_price);
    return 0;
}