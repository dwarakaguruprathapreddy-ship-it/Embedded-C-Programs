#include<stdio.h>
int main()
{
    int A,R,N;
    //printf("Enter the First Number'A':");
    scanf("%d",&A);
    
    //printf("Enter the Common Difference / Ratio 'R':");
    scanf("%d",&R);
    
    //printf("Enter the number of terms 'N':");
    scanf("%d",&N);
    
    
    
    int i,AP=A;
    
    if(A<0 || R<0 || N<0)
    {
        printf("Invalid input");
    }
    else if(A>0||R>0||N>0)
    {
        for(i=1;i<=N;i++)
        {
            if(AP==A)
            {
                printf("AP = ");
            }
              printf("%d,",AP);
                AP=R+AP;
        }printf("\n");
        
        
        
        int j,GP=A;
        for(j=1;j<=N;j++)
        {
            if(GP==A)
            {
                printf("GP = ");
                
            }
            printf("%d,",GP);
            GP=R*GP;
            
        }printf("\n");
        
        
        int k,HP=A;
        for(k=1;k<=N;k++)
        {
            if(HP==A)
                printf("HP =");
                
                
           printf(" %f,",(float)1/HP);
           HP=R+HP;
        }
    
    }
    return 0;
    
}