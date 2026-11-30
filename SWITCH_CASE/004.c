#include <stdio.h>

int main()
{
    int n, start_day, result;

    printf("Enter the value of 'n' : ");
    scanf("%d", &n);

    /* Checking N value */
    if (n <= 0 || n > 365)
    {
        printf("Error: Invalid Input, n value should be > 0 and <= 365\n");
        return 0;
    }

    printf("Choose First Day :\n");
    printf("1. Sunday\n");
    printf("2. Monday\n");
    printf("3. Tuesday\n");
    printf("4. Wednesday\n");
    printf("5. Thursday\n");
    printf("6. Friday\n");
    printf("7. Saturday\n");

    printf("Enter the option to set the first day : ");
    scanf("%d", &start_day);

    /* Checking start day */
    if (start_day <= 0 || start_day > 7)
    {
        printf("Error: Invalid input, first day should be > 0 and <= 7\n");
        return 0;
    }

    /* Calculating Day */
    result = ((n - 1) + start_day) % 7;

    if (result == 0)
        result = 7;

    /* Switch Case */
    switch(result)
    {
        case 1:
            printf("The day is Sunday\n");
            break;
        case 2:
            printf("The day is Monday\n");
            break;
        case 3:
            printf("The day is Tuesday\n");
            break;
        case 4:
            printf("The day is Wednesday\n");
            break;
        case 5:
            printf("The day is Thursday\n");
            break;
        case 6:
            printf("The day is Friday\n");
            break;
        case 7:
            printf("The day is Saturday\n");
            break;
    }

    return 0;
}