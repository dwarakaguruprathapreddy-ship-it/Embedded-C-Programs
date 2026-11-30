#include <stdio.h>
int main()
{
    // data types
    char name_letter;
    int pincode;
    float height;
    double latitude,longitude;
    
    printf("Here is what you have entered:");
    scanf("%c %d %f %lf %lf",&name_letter,&pincode,&height,&latitude,&longitude);
   
    
    printf("First letter in Name:%c\n",name_letter);
    printf("Pincode:%d\n",pincode);
    printf("Height:%f\n",height);
    printf("Location:%lf %lf\n",latitude,longitude);
    return 0;
}