#include<stdio.h>
#include<string.h>
void reverse_string(char ptr[]);
int main()
{
    char str[1000];
    printf("Enter the string: ");
    scanf("%[^\n]",str);
    reverse_string(str);
   printf("Reversed string: %s",str);
   
   return 0;
    
}

void reverse_string(char str[])
{
    
    int i=0,  start=0;
    while(1)
    {
            if(str[i]==' ' || str [i] == '\0')
            {
                int end = i-1;
            
                while(start<end)
                {
                    char temp=str[start];
                    str[start]=str[end];
                    str[end]=temp;
                    start++;
                    end--;
                }
                start = i+1;
            }
        if(str[i]== '\0')
        {
            break;
        }
        i++;
    }
}