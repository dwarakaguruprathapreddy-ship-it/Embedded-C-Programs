#include <stdio.h>

void squeeze(char [], char []);

int main()
{
    char str1[30], str2[30];
    
    printf("Enter string1:");
    scanf("%[^\n]", str1);
    

    printf("Enter string2:");
    scanf(" %[^\n]", str2);
    
    squeeze(str1, str2);
    
    printf("After squeeze s1 : %s\n", str1);
    
}

void squeeze(char ptr1[],char ptr2[])
{
    int i, j, k=0;
    int found = 0;
    
    
    for(i = 0 ; ptr1[i] != '\0' ; i++)
    {
        found = 0;
        for(j = 0 ; ptr2[j] != '\0' ; j++)
        {
            if(ptr2[j] == ptr1[i])
            {
                found = 1;
                break;
            }
        }
        if(!found)
        {
            ptr1[k++] = ptr1[i];
        }
    }
    ptr1[k] = '\0';
    
}