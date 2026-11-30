#include<stdio.h>
int main()
{
    char direction;
    printf("Enter direction:");
    scanf("%c",&direction);
    
    switch(direction)
    {
        case 'N':
        printf("North");
        break;
        
        case 'S':
        printf("South");
        break;
        
        case 'E':
        printf("East");
        break;
        
        case 'W':
        printf("West");
        break;
        
        case 'n':
        printf("north");
        break;
        
        case 's':
        printf("south");
        break;
        
        case 'e':
        printf("east");
        break;
        
        case 'w':
        printf("west");
        break;
        
        default:
        printf("Invalid input");
        break;
    }
    return 0;
}