
#include <stdio.h>

int getword(char str[]);

int main()
{
        int len = 0;
	    char str[100];

		printf("Enter the string : ");
		scanf(" %[^\n]", str);

		len = getword(str);

        printf("You entered %s and the length is %d\n", str, len);
}

int getword(char str[])
{
    int count=0;
    while(str[count])
    {
        count++;
        if(str[count]==' ')
            break;
    }
    str[count]='\0';
    return count;
}