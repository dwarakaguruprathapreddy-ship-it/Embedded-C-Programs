#include <stdio.h>
#include<string.h>

int pangram(char []);

int main()
{
    char arr[1000];
    printf("Enter the string: ");
    scanf("%[^\n]",arr);
    
    if(pangram(arr))
    {
        printf("The Entered String is a Pangram String");
    }
    else
    {
        printf("The Entered String is not a Pangram String");
    }
}
int pangram(char ptr[])
{
    int arr[26]={0};
    int i;
    for(i=0; ptr[i] != '\0';i++)
    {
        if(ptr[i]>='A' && ptr[i]<='Z')
        {
            arr[ptr[i]- 'A']=1;
        }
        else if(ptr[i]>='a' && ptr[i]<='z')
        {
            arr[ptr[i]- 'a']=1;
        }
    }
    for(i=0;i<26;i++)
    {
        if(arr[i]==0)
        {
            return 0;
        }
    }
    return 1;
}