#include<stdio.h> 

void combination(char [],int ,int );
int my_strlen(char []);

int main()

{
        char str[100];
        int n;
        int res;
        printf("Enter a string: ");
        scanf("%99[^\n]",str);    
        n = my_strlen(str);
        combination(str,0,n-1);                       
        return 0;
}

int my_strlen(char str[])
{
    int i=0;
    while(str[i] != '\0')
    {
        i++;
    }
    return i;
}

void combination(char str[],int a,int b)
{
    static int first = 1;
    int i,j;
    char temp;
    
    /* check duplicate characters only once */
    if(first)
    {
        first = 0;
        
        for(i = 0 ; str[i] != '\0' ; i++)
        {
            for (j = i+1 ; str[j] != '\0' ; j++)
            {
                if(str[i] == str[j])
                {
                    printf("Error: Please enter distinct characters.");
                    return;
                }
            }
        }
    }
    
    if(a == b)
    {
        printf("%s\n",str);
        return;
    }
    
    
    for(i = a ; i <= b ; i++)
    {
        temp = str[a];
        str[a] = str[i];
        str[i] = temp;
        
        combination(str,a+1,b);
        
        temp = str[a];
        str[a] = str[i];
        str[i] = temp;
        
        
    }
     
}