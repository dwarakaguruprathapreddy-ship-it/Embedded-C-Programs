#include<stdio.h>
int main()
{
    int n1,n2;
    char opera;
    printf(" ");
    scanf("%d %c %d",&n1,&opera,&n2);
    
    switch(opera)
    {
        case '+':
        printf("%d",n1+n2);
        break;
        
        case '-':
        printf("%d",n1-n2);
        break;
        
        case '*':
        printf("%d",n1*n2);
        break;
        
        case '/':
        printf("%d",n1/n2);
        break;
        
        default:
        printf("Invalid operation!");
        break;
    }
    return 0;
}